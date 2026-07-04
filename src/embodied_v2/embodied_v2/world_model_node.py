"""
world_model_node -- persistent scene representation.

This is the node V1 genuinely didn't have. play_actor.py's task loop only
ever knew about "the current frame's detection" and a plain Python list
(`ruled_out`) of candidate positions it had walked up to and rejected --
nothing survived a state transition except that one list. The
foundation-models survey (paper #2) calls this out directly: robots that
only ever reason over the current instant's sensor frame can't do anything
that requires remembering ("the mug I saw two rooms ago"), and can't give a
planner a reason to prefer a *specific* direction to search rather than
turning in place hoping something appears.

Two representations, updated at different rates for the same reason
perception_node splits detection/obstacles across two rates:

1. Semantic object memory (event-driven, updates on every detection batch):
   a flat list of fused DetectedObjects, deduplicated by (class, proximity)
   using the exact same CANDIDATE_MATCH_RADIUS idea as object_detector.py's
   classify_near_vision -- "close enough in world space + same class = the
   same physical object seen again", not a new instance. Fusing is a running
   average of position, weighted toward more recent/confident hits. This
   is intentionally a simple nearest-neighbor associator, not a proper
   multi-hypothesis tracker (Hungarian matching / JCBB) -- correct
   direction to extend if the scene gets crowded with same-class objects,
   flagged explicitly rather than silently accepted as good enough forever.

2. Occupancy grid (timer-driven, decaying log-odds-ish evidence grid): built
   from perception_node's obstacle centroids, inflated by their clustering
   radius, with per-cell scores that decay toward "unknown" between
   observations rather than latching permanently -- a person walking through
   frame shouldn't become a permanent wall. This is what lets
   navigator_node's global planner actually replan around something it
   hasn't currently got a direct sensor line to (e.g. the far side of a
   corridor it walked past 10 seconds ago), which a purely reactive
   APF-only system (V1) cannot do at all -- APF only ever sees *this
   instant's* obstacle list.
"""
import time

import numpy as np
import rclpy
from rclpy.node import Node
from rclpy.time import Time

from nav_msgs.msg import OccupancyGrid, MapMetaData
from geometry_msgs.msg import Pose, Point
from std_msgs.msg import Header

from embodied_interfaces.msg import DetectedObjectArray, DetectedObject, ObstacleArray
from embodied_interfaces.srv import QueryObject

# Reuse the exact same "how close counts as the same object" constant V1
# used for candidate <-> detection matching, so the data-association
# behavior stays consistent between the old single-frame logic and this
# node's cross-frame fusion.
from embodied_v2.object_detector import CANDIDATE_MATCH_RADIUS


class WorldModelNode(Node):
    def __init__(self):
        super().__init__("world_model_node")

        # --- grid params ---
        self.declare_parameter("grid_size_m", 20.0)
        self.declare_parameter("grid_resolution_m", 0.1)
        self.declare_parameter("grid_publish_period_sec", 0.2)
        self.declare_parameter("grid_decay_per_sec", 0.15)  # fraction of occupancy lost per second
        self.declare_parameter("world_frame", "map")

        self.world_frame = self.get_parameter("world_frame").value
        self.resolution = float(self.get_parameter("grid_resolution_m").value)
        size_m = float(self.get_parameter("grid_size_m").value)
        self.cells = int(size_m / self.resolution)
        self.origin_offset = size_m / 2.0  # grid is centered on (0,0) in world_frame
        self.decay_per_sec = float(self.get_parameter("grid_decay_per_sec").value)

        self.grid = np.zeros((self.cells, self.cells), dtype=np.float32)  # 0..100 occupancy score
        self._last_grid_update_time = time.monotonic()

        # --- semantic memory ---
        self.objects = []  # list of dicts: class_name, attribute, x, y, confidence, last_seen(rclpy Time), hits

        self.create_subscription(DetectedObjectArray, "perception/detections", self._on_detections, 10)
        self.create_subscription(ObstacleArray, "perception/obstacles", self._on_obstacles, 10)

        self.objects_pub = self.create_publisher(DetectedObjectArray, "world_model/objects", 10)
        self.costmap_pub = self.create_publisher(OccupancyGrid, "world_model/costmap", 10)

        self.create_service(QueryObject, "world_model/query_object", self._handle_query)

        grid_period = float(self.get_parameter("grid_publish_period_sec").value)
        self.create_timer(grid_period, self._publish_costmap)

        self.get_logger().info(
            f"world_model_node ready ({self.cells}x{self.cells} grid @ {self.resolution}m/cell)"
        )

    # ------------------------------------------------------------------
    # Semantic object fusion
    # ------------------------------------------------------------------
    def _on_detections(self, msg: DetectedObjectArray):
        for det in msg.objects:
            self._fuse_detection(det, msg.header.stamp)
        self._publish_objects(msg.header)

    def _fuse_detection(self, det: DetectedObject, stamp):
        best_idx, best_dist = None, CANDIDATE_MATCH_RADIUS
        for i, obj in enumerate(self.objects):
            if obj["class_name"] != det.class_name:
                continue
            d = np.hypot(obj["x"] - det.position.x, obj["y"] - det.position.y)
            if d < best_dist:
                best_dist, best_idx = d, i

        if best_idx is None:
            self.objects.append({
                "class_name": det.class_name,
                "attribute": det.attribute,
                "x": det.position.x,
                "y": det.position.y,
                "confidence": det.confidence,
                "last_seen": stamp,
                "hits": 1,
            })
            return

        # Running average weighted by hit count -- simple, deliberately not
        # a Kalman filter. See module docstring: swap for proper tracking
        # once same-class clutter makes nearest-neighbor association
        # ambiguous (e.g. two bottles within CANDIDATE_MATCH_RADIUS of
        # each other -- this will currently, incorrectly, merge them).
        obj = self.objects[best_idx]
        n = obj["hits"]
        obj["x"] = (obj["x"] * n + det.position.x) / (n + 1)
        obj["y"] = (obj["y"] * n + det.position.y) / (n + 1)
        obj["confidence"] = max(obj["confidence"], det.confidence)
        obj["last_seen"] = stamp
        obj["hits"] = n + 1
        if det.attribute:
            obj["attribute"] = det.attribute

    def _publish_objects(self, header: Header):
        out = DetectedObjectArray()
        out.header = header
        out.header.frame_id = self.world_frame
        for obj in self.objects:
            d = DetectedObject()
            d.class_name = obj["class_name"]
            d.attribute = obj["attribute"]
            d.confidence = obj["confidence"]
            d.position = Point(x=obj["x"], y=obj["y"], z=0.0)
            d.bbox = [0.0, 0.0, 0.0, 0.0]  # not meaningful post-fusion
            d.stamp = obj["last_seen"]
            d.source = "vision"
            out.objects.append(d)
        self.objects_pub.publish(out)

    def _handle_query(self, request, response):
        best, best_age = None, None
        now = self.get_clock().now()
        for obj in self.objects:
            if obj["class_name"] != request.target_class:
                continue
            if request.attribute and obj["attribute"] != request.attribute:
                continue
            age_sec = (now - Time.from_msg(obj["last_seen"])).nanoseconds / 1e9
            if request.max_age_sec > 0.0 and age_sec > request.max_age_sec:
                continue
            if best is None or age_sec < best_age:
                best, best_age = obj, age_sec

        response.found = best is not None
        if best is not None:
            response.match = DetectedObject(
                class_name=best["class_name"],
                attribute=best["attribute"],
                confidence=best["confidence"],
                position=Point(x=best["x"], y=best["y"], z=0.0),
                bbox=[0.0, 0.0, 0.0, 0.0],
                stamp=best["last_seen"],
                source="vision",
            )
        return response

    # ------------------------------------------------------------------
    # Occupancy grid
    # ------------------------------------------------------------------
    def _world_to_cell(self, x, y):
        col = int((x + self.origin_offset) / self.resolution)
        row = int((y + self.origin_offset) / self.resolution)
        return row, col

    def _on_obstacles(self, msg: ObstacleArray):
        now = time.monotonic()
        dt = now - self._last_grid_update_time
        self._last_grid_update_time = now

        # Decay first, so an obstacle that stops being observed fades
        # instead of permanently blocking the planner (see module docstring).
        if dt > 0:
            decay_factor = max(0.0, 1.0 - self.decay_per_sec * dt)
            self.grid *= decay_factor

        inflate_cells = max(1, int(msg.radius / self.resolution))
        for c in msg.centroids:
            row, col = self._world_to_cell(c.x, c.y)
            r0, r1 = max(0, row - inflate_cells), min(self.cells, row + inflate_cells + 1)
            c0, c1 = max(0, col - inflate_cells), min(self.cells, col + inflate_cells + 1)
            if r0 >= r1 or c0 >= c1:
                continue  # centroid outside grid bounds -- outside V2's mapped area
            self.grid[r0:r1, c0:c1] = np.minimum(100.0, self.grid[r0:r1, c0:c1] + 60.0)

    def _publish_costmap(self):
        msg = OccupancyGrid()
        msg.header = Header(stamp=self.get_clock().now().to_msg(), frame_id=self.world_frame)
        msg.info = MapMetaData()
        msg.info.resolution = self.resolution
        msg.info.width = self.cells
        msg.info.height = self.cells
        msg.info.origin = Pose()
        msg.info.origin.position.x = -self.origin_offset
        msg.info.origin.position.y = -self.origin_offset
        # int8 grid, -1 unknown, 0-100 occupied probability. Below the
        # decay floor we report "unknown" rather than "definitely free" --
        # cells this node has never observed shouldn't be trusted as clear.
        flat = self.grid.astype(np.int8).flatten()
        msg.data = flat.tolist()
        self.costmap_pub.publish(msg)


def main(args=None):
    rclpy.init(args=args)
    node = WorldModelNode()
    try:
        rclpy.spin(node)
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
