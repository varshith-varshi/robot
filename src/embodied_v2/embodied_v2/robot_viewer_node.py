"""
robot_viewer_node -- live robot-eye view with object detection overlay.

FIX: OpenCV GUI calls (imshow/waitKey) MUST run on the main thread.
     ROS spin is moved to a background daemon thread so the main thread
     owns the OpenCV event loop entirely.
"""

import threading
import rclpy
from rclpy.node import Node
from rclpy.qos import qos_profile_sensor_data

import cv2
import numpy as np
from cv_bridge import CvBridge

from sensor_msgs.msg import Image
from embodied_interfaces.msg import DetectedObjectArray


_PALETTE = [
    (0, 230, 118), (0, 176, 255), (255, 87,  34), (224, 64, 251),
    (255, 215,   0), (0, 255, 213), (255, 61, 128), (139, 195, 74),
    (255, 193,   7), (33, 150, 243),
]
_class_colour_map: dict = {}


def _colour_for(cls: str) -> tuple:
    if cls not in _class_colour_map:
        _class_colour_map[cls] = _PALETTE[len(_class_colour_map) % len(_PALETTE)]
    return _class_colour_map[cls]


class RobotViewerNode(Node):
    def __init__(self):
        super().__init__("robot_viewer_node")
        self.bridge = CvBridge()
        self._lock = threading.Lock()
        self._latest_rgb: np.ndarray | None = None
        self._latest_dets: list = []
        self._last_printed_classes: set = set()

        qos = qos_profile_sensor_data
        self.create_subscription(Image, "camera/rgb/image_raw", self._on_rgb, qos)
        self.create_subscription(
            DetectedObjectArray, "perception/detections", self._on_detections, 10
        )
        self.get_logger().info("robot_viewer_node ready.")

    def _on_rgb(self, msg: Image):
        frame = self.bridge.imgmsg_to_cv2(msg, desired_encoding="rgb8")
        bgr = cv2.cvtColor(frame, cv2.COLOR_RGB2BGR)
        with self._lock:
            self._latest_rgb = bgr

    def _on_detections(self, msg: DetectedObjectArray):
        with self._lock:
            self._latest_dets = list(msg.objects)
        self._maybe_print_detections()

    def _maybe_print_detections(self):
        with self._lock:
            dets = list(self._latest_dets)
        current_classes = {d.class_name for d in dets}
        if current_classes == self._last_printed_classes:
            return
        self._last_printed_classes = current_classes
        if not dets:
            print("\n[Robot View] 👁  Nothing detected in frame.\n")
            return
        print(f"\n[Robot View] 👁  Detected {len(dets)} object(s):")
        for det in dets:
            dist_str = ""
            if det.position.x != 0.0 or det.position.y != 0.0:
                dist = (det.position.x ** 2 + det.position.y ** 2) ** 0.5
                dist_str = f"  ~{dist:.1f} m away"
            print(f"   • {det.class_name:<18}  conf={det.confidence:.2f}{dist_str}")
        print()

    def get_render_data(self):
        """Thread-safe snapshot for the main-thread render loop."""
        with self._lock:
            rgb = self._latest_rgb.copy() if self._latest_rgb is not None else None
            dets = list(self._latest_dets)
        return rgb, dets


def _render_frame(frame: np.ndarray, dets: list) -> np.ndarray:
    for det in dets:
        if len(det.bbox) < 4:
            continue
        x1, y1, x2, y2 = [int(v) for v in det.bbox]
        colour = _colour_for(det.class_name)
        cv2.rectangle(frame, (x1, y1), (x2, y2), colour, 2)
        label = f"{det.class_name}  {det.confidence:.0%}"
        (tw, th), bl = cv2.getTextSize(label, cv2.FONT_HERSHEY_SIMPLEX, 0.55, 1)
        lx1, ly1 = x1, max(y1 - th - bl - 4, 0)
        cv2.rectangle(frame, (lx1, ly1), (lx1 + tw + 6, y1), colour, cv2.FILLED)
        br = 0.299 * colour[2] + 0.587 * colour[1] + 0.114 * colour[0]
        txt_col = (10, 10, 10) if br > 128 else (240, 240, 240)
        cv2.putText(frame, label, (lx1 + 3, y1 - bl),
                    cv2.FONT_HERSHEY_SIMPLEX, 0.55, txt_col, 1, cv2.LINE_AA)

    hud = f"Objects: {len(dets)}"
    cv2.putText(frame, hud, (10, 28), cv2.FONT_HERSHEY_SIMPLEX, 0.8,
                (255, 255, 255), 2, cv2.LINE_AA)
    cv2.putText(frame, hud, (10, 28), cv2.FONT_HERSHEY_SIMPLEX, 0.8,
                (30, 30, 30), 1, cv2.LINE_AA)
    return frame


def main(args=None):
    rclpy.init(args=args)
    node = RobotViewerNode()

    # Spin ROS in a background daemon thread — never touches OpenCV
    spin_thread = threading.Thread(target=rclpy.spin, args=(node,), daemon=True)
    spin_thread.start()

    # OpenCV window lives entirely on the main thread
    cv2.namedWindow("Robot View", cv2.WINDOW_NORMAL)
    cv2.resizeWindow("Robot View", 800, 600)

    try:
        while rclpy.ok():
            rgb, dets = node.get_render_data()
            if rgb is None:
                placeholder = np.zeros((480, 640, 3), dtype=np.uint8)
                cv2.putText(placeholder, "Waiting for camera...", (100, 240),
                            cv2.FONT_HERSHEY_SIMPLEX, 1.0, (180, 180, 180), 2)
                cv2.imshow("Robot View", placeholder)
            else:
                cv2.imshow("Robot View", _render_frame(rgb, dets))

            key = cv2.waitKey(33)  # ~30 fps
            if key == ord('q') or key == 27:  # q or ESC to quit
                break
    finally:
        cv2.destroyAllWindows()
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
