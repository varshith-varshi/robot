"""
sim_bridge_node -- the ONLY node in the stack that knows a MuJoCo JVRC
humanoid + a trained walking policy is on the other end. Every other node
(perception, world_model, navigator, task_executor) talks in standard ROS
messages and would run unmodified against a real robot's driver stack;
this file is what play_actor.py's env.reset()/env.step()/actor(x)/WalkModes
plumbing turns into once it's behind a ROS boundary instead of an inline
while-loop.

Three responsibilities, same three play_actor.py had, now expressed as
pub/sub instead of direct function calls:

1. cmd_vel -> WalkModes: converts the navigator's Twist into the exact
   same STANDING/INPLACE/FORWARD mode_ref logic V1's walk_toward()/state
   machine used, including the same turn-in-place-first behavior (a
   humanoid gait controller trained on those three discrete modes can't
   just take an arbitrary (vx, vz) Twist -- this is the necessary
   adapter, not a simplification).
2. runs the trained actor policy against env's obs every control_dt tick,
   identical to play_actor.py's forward-pass loop.
3. publishes what perception_node and navigator_node need as standard
   messages: ego camera RGB+depth (Image/CameraInfo), robot pose
   (Odometry), and the camera's world transform (TF) -- using
   perception_utils.update_egocentric_camera_pose unchanged, since that
   math doesn't care whether its output goes into a ROS TF broadcast or a
   local variable.

CAMERA FRAME CONVENTION: publishes cam_xmat directly as the ego_camera TF
orientation with NO axis conversion -- see perception_node.py's docstring
for why that specific (non-ROS-standard) convention was chosen; this node
is the reason it's free (MuJoCo's cam_xmat already IS that convention).
"""
import numpy as np
import rclpy
from rclpy.node import Node
import torch
import mujoco
import cv2

from sensor_msgs.msg import Image, CameraInfo
from geometry_msgs.msg import Twist, TransformStamped
from nav_msgs.msg import Odometry
import tf2_ros
from cv_bridge import CvBridge

from envs.jvrc.gen_xml import (
    EGOCENTRIC_CAMERA_BODY, EGOCENTRIC_CAMERA_NAME, EGOCENTRIC_FOVY_DEG,
)
from envs.jvrc.jvrc_walk import JvrcWalkEnv
from tasks.walking_task import WalkModes

from embodied_v2.perception_utils import yaw_from_quat, camera_focal_px, update_egocentric_camera_pose

# Mirrors play_actor.py's tunables exactly.
TURN_ENTER_THRESHOLD = 0.25
TURN_EXIT_THRESHOLD = 0.10
EGOCENTRIC_CAMERA_LOCAL_OFFSET = (0.1, 0.0, 0.5)
EGO_WIDTH, EGO_HEIGHT = 640, 480


def rotmat_to_quat(R):
    """3x3 rotation matrix -> (x, y, z, w) quaternion. Standard
    Shepperd's-method-free branch; fine for the well-conditioned
    orthonormal matrices update_egocentric_camera_pose produces."""
    tr = np.trace(R)
    if tr > 0:
        S = np.sqrt(tr + 1.0) * 2
        w = 0.25 * S
        x = (R[2, 1] - R[1, 2]) / S
        y = (R[0, 2] - R[2, 0]) / S
        z = (R[1, 0] - R[0, 1]) / S
    elif R[0, 0] > R[1, 1] and R[0, 0] > R[2, 2]:
        S = np.sqrt(1.0 + R[0, 0] - R[1, 1] - R[2, 2]) * 2
        w = (R[2, 1] - R[1, 2]) / S
        x = 0.25 * S
        y = (R[0, 1] + R[1, 0]) / S
        z = (R[0, 2] + R[2, 0]) / S
    elif R[1, 1] > R[2, 2]:
        S = np.sqrt(1.0 + R[1, 1] - R[0, 0] - R[2, 2]) * 2
        w = (R[0, 2] - R[2, 0]) / S
        x = (R[0, 1] + R[1, 0]) / S
        y = 0.25 * S
        z = (R[1, 2] + R[2, 1]) / S
    else:
        S = np.sqrt(1.0 + R[2, 2] - R[0, 0] - R[1, 1]) * 2
        w = (R[1, 0] - R[0, 1]) / S
        x = (R[0, 2] + R[2, 0]) / S
        y = (R[1, 2] + R[2, 1]) / S
        z = 0.25 * S
    return x, y, z, w


class SimBridgeNode(Node):
    def __init__(self):
        super().__init__("sim_bridge_node")

        self.declare_parameter("actor_checkpoint", "/home/white-devil/Downloads/actor_19999.pt")
        self.declare_parameter("world_frame", "map")
        self.declare_parameter("camera_frame", "ego_camera")

        self.world_frame = self.get_parameter("world_frame").value
        self.camera_frame = self.get_parameter("camera_frame").value

        self.env = JvrcWalkEnv()
        self.actor = torch.load(
            self.get_parameter("actor_checkpoint").value, map_location="cpu", weights_only=False
        )
        self.control_dt = getattr(self.env, "dt", None) or \
            getattr(getattr(self.env, "cfg", None), "control_dt", 1.0 / 30.0)

        self.torso_body_id = mujoco.mj_name2id(self.env.model, mujoco.mjtObj.mjOBJ_BODY, EGOCENTRIC_CAMERA_BODY)
        self.ego_cam_id = mujoco.mj_name2id(self.env.model, mujoco.mjtObj.mjOBJ_CAMERA, EGOCENTRIC_CAMERA_NAME)
        if self.ego_cam_id < 0:
            raise RuntimeError(f"Camera '{EGOCENTRIC_CAMERA_NAME}' not found in model.")

        self.renderer = mujoco.Renderer(self.env.model, height=EGO_HEIGHT, width=EGO_WIDTH)
        self.focal_px = camera_focal_px(EGOCENTRIC_FOVY_DEG, EGO_HEIGHT)

        self.nav_state = {"mode": WalkModes.STANDING, "mode_ref": np.array([0.0, 0.0, 0.0])}
        self._apply_task_hooks()

        obs = self.env.reset()
        self.obs = obs[0] if isinstance(obs, tuple) else obs
        self.env.render()

        self.bridge = CvBridge()
        self.tf_broadcaster = tf2_ros.TransformBroadcaster(self)

        self.rgb_pub = self.create_publisher(Image, "camera/rgb/image_raw", 10)
        self.depth_pub = self.create_publisher(Image, "camera/depth/image_raw", 10)
        self.info_pub = self.create_publisher(CameraInfo, "camera/rgb/camera_info", 10)
        self.odom_pub = self.create_publisher(Odometry, "odom", 10)

        self.create_subscription(Twist, "cmd_vel", self._on_cmd_vel, 10)
        self.create_timer(self.control_dt, self._step)

        self.get_logger().info(f"sim_bridge_node ready (control_dt={self.control_dt:.4f}s).")

    def _apply_task_hooks(self):
        """Same env.task.step/reset monkeypatch play_actor.py used, to
        force mode/mode_ref onto the task every physics step regardless of
        what the underlying task class does internally."""
        def apply():
            self.env.task.mode = self.nav_state["mode"]
            self.env.task.mode_ref = self.nav_state["mode_ref"].copy()

        orig_step, orig_reset = self.env.task.step, self.env.task.reset
        self.env.task.step = lambda *a, **kw: (orig_step(*a, **kw), apply())[0]
        self.env.task.reset = lambda *a, **kw: (orig_reset(*a, **kw), apply())[0]

    # --- cmd_vel -> WalkModes, identical hysteresis logic to V1 ----------
    def _on_cmd_vel(self, msg: Twist):
        vx, vz = msg.linear.x, msg.angular.z
        turning = abs(vz) > TURN_ENTER_THRESHOLD or (
            self.nav_state["mode"] == WalkModes.INPLACE and abs(vz) > TURN_EXIT_THRESHOLD
        )
        if vx == 0.0 and vz == 0.0:
            self.nav_state["mode"] = WalkModes.STANDING
            self.nav_state["mode_ref"] = np.array([0.0, 0.0, 0.0])
        elif turning:
            self.nav_state["mode"] = WalkModes.INPLACE
            self.nav_state["mode_ref"] = np.array([vz, 0.0, 0.0])
        else:
            self.nav_state["mode"] = WalkModes.FORWARD
            self.nav_state["mode_ref"] = np.array([0.0, vx, 0.0])

    # --- main control-rate tick ------------------------------------------
    def _step(self):
        x = torch.tensor(self.obs, dtype=torch.float32).unsqueeze(0)
        with torch.no_grad():
            action_out = self.actor(x).squeeze().cpu().numpy()

        step = self.env.step(action_out)
        if len(step) == 5:
            self.obs, _, terminated, truncated, _ = step
            done = terminated or truncated
        else:
            self.obs, _, done, _ = step

        self.env.render()
        update_egocentric_camera_pose(
            self.env.model, self.env.data, self.ego_cam_id, self.torso_body_id, EGOCENTRIC_CAMERA_LOCAL_OFFSET
        )

        now = self.get_clock().now().to_msg()
        self._publish_camera(now)
        self._publish_odom(now)
        self._publish_tf(now)

        if done:
            obs = self.env.reset()
            self.obs = obs[0] if isinstance(obs, tuple) else obs
            update_egocentric_camera_pose(
                self.env.model, self.env.data, self.ego_cam_id, self.torso_body_id, EGOCENTRIC_CAMERA_LOCAL_OFFSET
            )

    def _publish_camera(self, stamp):
        self.renderer.update_scene(self.env.data, camera=self.ego_cam_id)
        rgb = self.renderer.render().copy()  # COPY before rendering depth to prevent race condition!
        rgb_msg = self.bridge.cv2_to_imgmsg(rgb, encoding="rgb8")
        rgb_msg.header.stamp = stamp
        rgb_msg.header.frame_id = self.camera_frame
        self.rgb_pub.publish(rgb_msg)

        self.renderer.enable_depth_rendering()
        depth = self.renderer.render()
        self.renderer.disable_depth_rendering()
        depth_msg = self.bridge.cv2_to_imgmsg(depth.astype(np.float32), encoding="32FC1")
        depth_msg.header.stamp = stamp
        depth_msg.header.frame_id = self.camera_frame
        self.depth_pub.publish(depth_msg)

        info = CameraInfo()
        info.header.stamp = stamp
        info.header.frame_id = self.camera_frame
        info.height, info.width = EGO_HEIGHT, EGO_WIDTH
        info.k = [self.focal_px, 0.0, EGO_WIDTH / 2.0,
                  0.0, self.focal_px, EGO_HEIGHT / 2.0,
                  0.0, 0.0, 1.0]
        self.info_pub.publish(info)

    def _publish_odom(self, stamp):
        robot_xy = self.env.data.xpos[1][:2]
        robot_yaw = yaw_from_quat(self.env.data.xquat[1])
        odom = Odometry()
        odom.header.stamp = stamp
        odom.header.frame_id = self.world_frame
        odom.child_frame_id = "base_link"
        odom.pose.pose.position.x = float(robot_xy[0])
        odom.pose.pose.position.y = float(robot_xy[1])
        odom.pose.pose.orientation.z = float(np.sin(robot_yaw / 2.0))
        odom.pose.pose.orientation.w = float(np.cos(robot_yaw / 2.0))
        self.odom_pub.publish(odom)

    def _publish_tf(self, stamp):
        cam_pos = self.env.data.cam_xpos[self.ego_cam_id]
        cam_rot = self.env.data.cam_xmat[self.ego_cam_id].reshape(3, 3)
        qx, qy, qz, qw = rotmat_to_quat(cam_rot)

        t = TransformStamped()
        t.header.stamp = stamp
        t.header.frame_id = self.world_frame
        t.child_frame_id = self.camera_frame
        t.transform.translation.x = float(cam_pos[0])
        t.transform.translation.y = float(cam_pos[1])
        t.transform.translation.z = float(cam_pos[2])
        t.transform.rotation.x, t.transform.rotation.y = float(qx), float(qy)
        t.transform.rotation.z, t.transform.rotation.w = float(qz), float(qw)
        self.tf_broadcaster.sendTransform(t)


def main(args=None):
    rclpy.init(args=args)
    node = SimBridgeNode()
    try:
        rclpy.spin(node)
    finally:
        cv2.destroyAllWindows()
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
