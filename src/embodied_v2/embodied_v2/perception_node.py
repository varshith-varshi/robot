"""
perception_node -- the "eyes". Open-vocabulary-ish detection + obstacle
sensing, published as data, with zero task-specific filtering baked in.

This is the biggest structural change from V1's object_detector.py usage:
V1's detect_target() only ever looked for the one class the LLM chose, so
the robot literally could not notice anything else in frame. Every VLA/
foundation-model survey in the reading list makes the same point about
reactive, task-locked perception -- it throws away information a persistent
world model needs (survey #2's whole argument). So this node runs
detect_all() every cycle and publishes *everything* it sees; filtering
"is this my target" moves downstream to world_model_node / task_executor_node,
which is also what lets a second concurrent task benefit from detections
the first task's motion incidentally uncovered.

CAMERA FRAME CONVENTION -- read before wiring this to different hardware:
this node assumes the TF transform from `world_frame` to `camera_frame`
places the camera looking down its OWN -Z axis with +X right, +Y up --
i.e. exactly play_actor.py's / perception_utils.py's convention (which
falls straight out of MuJoCo's cam_xmat, so sim_bridge_node needs zero
conversion). This is deliberately NOT the usual ROS "optical frame"
convention (+Z forward, +Y down). Reusing perception_utils.py's math
unmodified was judged more valuable than matching the ROS convention by
default; bridging a real depth camera later means adding one static/
computed TF frame that does that axis flip, not touching this file.

Runs detection at its own (slower) rate, decoupled from the control loop --
per the VLA surveys' hierarchical-frequency argument (survey #1, #5):
vision-language perception is expensive and doesn't need to run at
locomotion control rate; obstacle clustering (needed for reactive avoidance)
runs every incoming depth frame instead, since that one IS control-rate
critical.
"""
import numpy as np
import rclpy
from rclpy.node import Node
from rclpy.qos import qos_profile_sensor_data
from cv_bridge import CvBridge

from sensor_msgs.msg import Image, CameraInfo
from geometry_msgs.msg import Point
from std_msgs.msg import Header
import tf2_ros

from embodied_interfaces.msg import DetectedObject, DetectedObjectArray, ObstacleArray

from embodied_v2.object_detector import ObjectDetector, TARGET_MIN_RANGE, TARGET_MAX_RANGE
from embodied_v2.perception_utils import (
    depth_to_world_points, cluster_xy,
    CAMERA_MIN_RANGE, OBSTACLE_CLUSTER_RADIUS,
)


def quat_to_rotmat(x, y, z, w):
    """Standard quaternion -> 3x3 rotation matrix. Kept local instead of
    pulling in tf_transformations for one function."""
    n = x * x + y * y + z * z + w * w
    if n < 1e-12:
        return np.eye(3)
    s = 2.0 / n
    xx, yy, zz = x * x * s, y * y * s, z * z * s
    xy, xz, yz = x * y * s, x * z * s, y * z * s
    wx, wy, wz = w * x * s, w * y * s, w * z * s
    return np.array([
        [1.0 - (yy + zz), xy - wz, xz + wy],
        [xy + wz, 1.0 - (xx + zz), yz - wx],
        [xz - wy, yz + wx, 1.0 - (xx + yy)],
    ])


class PerceptionNode(Node):
    def __init__(self):
        super().__init__("perception_node")

        self.declare_parameter("model_path", "yolov8n.pt")
        self.declare_parameter("device", "cpu")
        self.declare_parameter("world_frame", "map")
        self.declare_parameter("camera_frame", "ego_camera")
        self.declare_parameter("obstacle_sense_range", 4.5)  # DISCOVERY_RANGE from V1
        self.declare_parameter("detection_period_sec", 0.2)   # 5 Hz, not control-rate

        model_path = self.get_parameter("model_path").value
        device = self.get_parameter("device").value
        self.world_frame = self.get_parameter("world_frame").value
        self.camera_frame = self.get_parameter("camera_frame").value
        self.obstacle_sense_range = float(self.get_parameter("obstacle_sense_range").value)
        detection_period = float(self.get_parameter("detection_period_sec").value)

        self.detector = ObjectDetector(model_path=model_path, device=device)
        self.bridge = CvBridge()

        self.tf_buffer = tf2_ros.Buffer()
        self.tf_listener = tf2_ros.TransformListener(self.tf_buffer, self)

        self._latest_rgb = None
        self._latest_depth = None
        self._latest_info = None
        self._latest_stamp = None

        qos = qos_profile_sensor_data
        self.create_subscription(Image, "camera/rgb/image_raw", self._on_rgb, qos)
        self.create_subscription(Image, "camera/depth/image_raw", self._on_depth, qos)
        self.create_subscription(CameraInfo, "camera/rgb/camera_info", self._on_info, qos)

        self.detections_pub = self.create_publisher(DetectedObjectArray, "perception/detections", 10)
        self.obstacles_pub = self.create_publisher(ObstacleArray, "perception/obstacles", 10)

        # Obstacle clustering runs every depth frame (control-rate-relevant);
        # detection runs on its own slower timer (see module docstring).
        self.create_timer(detection_period, self._run_detection)

        self.get_logger().info(
            f"perception_node ready (model={model_path}, device={device}, "
            f"obstacle_sense_range={self.obstacle_sense_range}m)"
        )

    # --- subscriptions ------------------------------------------------
    def _on_rgb(self, msg: Image):
        self._latest_rgb = self.bridge.imgmsg_to_cv2(msg, desired_encoding="rgb8")
        self._latest_stamp = msg.header.stamp

    def _on_info(self, msg: CameraInfo):
        self._latest_info = msg

    def _on_depth(self, msg: Image):
        # 32FC1 metric depth, matching perception_utils' convention.
        depth = self.bridge.imgmsg_to_cv2(msg, desired_encoding="32FC1")
        self._latest_depth = depth
        self._run_obstacle_clustering(depth, msg.header.stamp)

    # --- camera pose lookup --------------------------------------------
    def _lookup_camera_pose(self, stamp):
        try:
            tf = self.tf_buffer.lookup_transform(self.world_frame, self.camera_frame, stamp)
        except Exception as e:
            self.get_logger().warn(f"TF lookup {self.world_frame}<-{self.camera_frame} failed: {e}",
                                    throttle_duration_sec=2.0)
            return None, None
        t = tf.transform.translation
        q = tf.transform.rotation
        cam_pos = np.array([t.x, t.y, t.z])
        cam_rot = quat_to_rotmat(q.x, q.y, q.z, q.w)
        return cam_pos, cam_rot

    def _focal_px(self):
        if self._latest_info is None:
            return None
        return float(self._latest_info.k[0])  # fx; assumes fx == fy (symmetric pinhole)

    # --- obstacle clustering (every depth frame) ------------------------
    def _run_obstacle_clustering(self, depth, stamp):
        cam_pos, cam_rot = self._lookup_camera_pose(stamp)
        focal_px = self._focal_px()
        if cam_pos is None or focal_px is None:
            return

        pts = depth_to_world_points(
            depth, cam_pos, cam_rot, focal_px,
            min_range=CAMERA_MIN_RANGE, max_range=self.obstacle_sense_range, stride=2,
        )
        if pts.shape[0] == 0:
            centroids = []
        else:
            # Same ground/ceiling band filter as perception_utils.perceive_obstacles.
            on_obstacle = (pts[:, 2] > 0.08) & (pts[:, 2] < 2.2)
            centroids = cluster_xy(pts[on_obstacle, :2], OBSTACLE_CLUSTER_RADIUS)

        msg = ObstacleArray()
        msg.header = Header(stamp=stamp, frame_id=self.world_frame)
        msg.centroids = [Point(x=float(x), y=float(y), z=0.0) for x, y in centroids]
        msg.radius = OBSTACLE_CLUSTER_RADIUS
        self.obstacles_pub.publish(msg)

    # --- semantic detection (slower timer) ------------------------------
    def _run_detection(self):
        if self._latest_rgb is None or self._latest_depth is None or self._latest_info is None:
            return

        rgb = self._latest_rgb
        depth = self._latest_depth
        stamp = self._latest_stamp
        cam_pos, cam_rot = self._lookup_camera_pose(stamp)
        focal_px = self._focal_px()
        if cam_pos is None or focal_px is None:
            return

        raw_dets = self.detector.detect_all(rgb)

        out = DetectedObjectArray()
        out.header = Header(stamp=stamp, frame_id=self.world_frame)

        for det in raw_dets:
            pos = self._bbox_to_world_xy(det["bbox"], depth, cam_pos, cam_rot, focal_px)
            if pos is None:
                continue  # depth invalid at bbox center -- normal, skip this frame's instance
            obj = DetectedObject()
            obj.class_name = det["class"]
            obj.attribute = ""
            obj.confidence = det["conf"]
            obj.position = Point(x=pos[0], y=pos[1], z=0.0)
            obj.bbox = [float(v) for v in det["bbox"]]
            obj.stamp = stamp
            obj.source = "vision"
            out.objects.append(obj)

        self.detections_pub.publish(out)

    def _bbox_to_world_xy(self, bbox, depth_frame, cam_pos, cam_rot, focal_px):
        """Identical patch-median-depth strategy as object_detector.bbox_to_world_xy
        (avoids sampling a single edge pixel on thin objects), reimplemented
        here only because this node's depth array comes from a ROS Image
        rather than a raw mujoco render -- the math itself is unchanged."""
        x1, y1, x2, y2 = bbox
        h, w = depth_frame.shape
        cx, cy = int((x1 + x2) / 2), int((y1 + y2) / 2)
        patch_half = max(2, int(min(x2 - x1, y2 - y1) * 0.15))
        y0, y1p = max(0, cy - patch_half), min(h, cy + patch_half + 1)
        x0, x1p = max(0, cx - patch_half), min(w, cx + patch_half + 1)
        patch = depth_frame[y0:y1p, x0:x1p]

        valid = (patch > TARGET_MIN_RANGE) & (patch < TARGET_MAX_RANGE)
        if not np.any(valid):
            return None
        depth_val = float(np.median(patch[valid]))

        px_cx, px_cy = w / 2.0, h / 2.0
        x_cam = (cx - px_cx) * depth_val / focal_px
        y_cam = -(cy - px_cy) * depth_val / focal_px
        z_cam = -depth_val
        pt_cam = np.array([x_cam, y_cam, z_cam])
        world_pt = pt_cam @ cam_rot.T + cam_pos
        return float(world_pt[0]), float(world_pt[1])


def main(args=None):
    rclpy.init(args=args)
    node = PerceptionNode()
    try:
        rclpy.spin(node)
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
