"""
navigator_node -- the control layer, split exactly at the seam the VLA
surveys (papers #1, #5) draw between deliberate and reactive control:

  GLOBAL (slow, deliberate): A* over world_model_node's occupancy grid,
  re-run whenever the grid changes enough near the current path to matter.
  This is what "replan if obstacles appear" actually requires -- V1 had no
  global layer at all, so an obstacle that fully blocked the straight-line
  APF pull toward the target could only ever be locally dodged, never
  routed around.

  LOCAL (fast, reactive): perception_utils.modified_apf_heading, called
  every control cycle against the CURRENT obstacle list, completely
  unchanged from V1 -- it's a good reactive layer, it just was being asked
  to do a global planner's job too. Now it only ever has to steer around
  what's immediately nearby while following waypoints A* already chose.

Publishes geometry_msgs/Twist on cmd_vel; consumed by sim_bridge_node
today, and by a real base/gait controller unchanged later -- this node
has no idea a legged robot is on the other end, deliberately.
"""
import heapq
import math

import numpy as np
import rclpy
from rclpy.action import ActionServer
from rclpy.node import Node

from geometry_msgs.msg import Twist, Point
from nav_msgs.msg import Odometry, OccupancyGrid

from embodied_interfaces.action import NavigateToTarget
from embodied_interfaces.msg import ObstacleArray

from embodied_v2.perception_utils import modified_apf_heading, wrap_to_pi

REPLAN_OCCUPANCY_THRESHOLD = 50  # cell value above this counts as "blocked" for A*
OBSTACLE_RADIUS = 0.3            # matches gen_xml.py's OBSTACLE_RADIUS convention in V1
MAX_LINEAR_VX = 1.0              # increased walking velocity
MAX_ANGULAR_VZ = 0.5             # matches V1's MAX_YAW_RATE
TURN_KP = 1.5                    # matches V1's TURN_KP
WAYPOINT_REACHED_RADIUS = 0.4


def astar(grid, start_rc, goal_rc, blocked_threshold, stop_distance_cells=0):
    """Standard 8-connected grid A*. Returns list of (row, col) or None if
    unreachable. This is intentionally the simplest correct global planner
    -- swap for a proper costmap-aware planner (e.g. inflated Dijkstra /
    hybrid-A* for the humanoid's footprint) once V2's straight grid search
    is the bottleneck, not before."""
    rows, cols = grid.shape

    def blocked(rc):
        r, c = rc
        return not (0 <= r < rows and 0 <= c < cols) or grid[r, c] >= blocked_threshold

    neighbors = [(-1, 0, 1.0), (1, 0, 1.0), (0, -1, 1.0), (0, 1, 1.0),
                 (-1, -1, 1.414), (-1, 1, 1.414), (1, -1, 1.414), (1, 1, 1.414)]

    def h(rc):
        return math.hypot(rc[0] - goal_rc[0], rc[1] - goal_rc[1])

    open_heap = [(h(start_rc), 0.0, start_rc, None)]
    came_from = {}
    best_g = {start_rc: 0.0}
    visited = set()

    while open_heap:
        _, g, node, parent = heapq.heappop(open_heap)
        if node in visited:
            continue
        visited.add(node)
        came_from[node] = parent
        if h(node) <= stop_distance_cells:
            path = []
            cur = node
            while cur is not None:
                path.append(cur)
                cur = came_from[cur]
            return list(reversed(path))
        for dr, dc, cost in neighbors:
            nxt = (node[0] + dr, node[1] + dc)
            if blocked(nxt) or nxt in visited:
                continue
            ng = g + cost
            if ng < best_g.get(nxt, float("inf")):
                best_g[nxt] = ng
                heapq.heappush(open_heap, (ng + h(nxt), ng, nxt, node))
    return None


class NavigatorNode(Node):
    def __init__(self):
        super().__init__("navigator_node")

        self.declare_parameter("control_period_sec", 0.05)  # 20 Hz
        self.declare_parameter("replan_check_period_sec", 0.5)

        self._pose_xy = np.array([0.0, 0.0])
        self._pose_yaw = 0.0
        self._grid = None
        self._grid_info = None
        self._obstacles = []

        self.create_subscription(Odometry, "odom", self._on_odom, 10)
        self.create_subscription(OccupancyGrid, "world_model/costmap", self._on_costmap, 10)
        self.create_subscription(ObstacleArray, "perception/obstacles", self._on_obstacles, 10)
        self.cmd_pub = self.create_publisher(Twist, "cmd_vel", 10)

        self._action_server = ActionServer(
            self, NavigateToTarget, "navigate_to_target", self._execute_callback
        )

        self.get_logger().info("navigator_node ready.")

    def _on_odom(self, msg: Odometry):
        p = msg.pose.pose.position
        q = msg.pose.pose.orientation
        self._pose_xy = np.array([p.x, p.y])
        siny_cosp = 2.0 * (q.w * q.z + q.x * q.y)
        cosy_cosp = 1.0 - 2.0 * (q.y * q.y + q.z * q.z)
        self._pose_yaw = math.atan2(siny_cosp, cosy_cosp)

    def _on_costmap(self, msg: OccupancyGrid):
        arr = np.array(msg.data, dtype=np.int16).reshape(msg.info.height, msg.info.width)
        self._grid = arr
        self._grid_info = msg.info

    def _on_obstacles(self, msg: ObstacleArray):
        self._obstacles = [(c.x, c.y) for c in msg.centroids]

    def _world_to_cell(self, x, y):
        info = self._grid_info
        col = int((x - info.origin.position.x) / info.resolution)
        row = int((y - info.origin.position.y) / info.resolution)
        return row, col

    def _cell_to_world(self, row, col):
        info = self._grid_info
        x = col * info.resolution + info.origin.position.x
        y = row * info.resolution + info.origin.position.y
        return x, y

    def _plan_global_path(self, target_xy, stop_distance=0.0):
        """Returns a list of world-frame waypoints, or None. Falls back to
        a direct 2-point path if no costmap has arrived yet (cold start) --
        this preserves V1's straight-line-APF-only behavior as a safe
        default rather than refusing to move."""
        if self._grid is None:
            self.get_logger().warn("No costmap yet -- falling back to direct path.", throttle_duration_sec=5.0)
            return [tuple(self._pose_xy), tuple(target_xy)]

        start_rc = self._world_to_cell(*self._pose_xy)
        goal_rc = self._world_to_cell(*target_xy)
        
        # Stop 10cm short of the actual requested stop distance to ensure
        # the local controller actually triggers the ARRIVED condition.
        stop_dist_cells = int(max(0.0, stop_distance - 0.1) / self._grid_info.resolution)
        
        cell_path = astar(self._grid, start_rc, goal_rc, REPLAN_OCCUPANCY_THRESHOLD, stop_dist_cells)
        if cell_path is None:
            return None
        # Downsample: keep every Nth cell as a waypoint so the local
        # controller isn't chasing single-cell-resolution jitter.
        stride = max(1, len(cell_path) // 20)
        waypoints = [self._cell_to_world(r, c) for r, c in cell_path[::stride]]
        
        # If the actual target is close enough, append it to give a final precise heading
        if np.hypot(target_xy[0] - waypoints[-1][0], target_xy[1] - waypoints[-1][1]) < stop_distance:
            waypoints.append(tuple(target_xy))
        return waypoints

    def _path_blocked(self, waypoints):
        """Cheap replan trigger: has the grid changed enough near the
        remaining path to matter? Checked periodically rather than every
        control tick -- A* isn't cheap enough to run at 20Hz."""
        if self._grid is None:
            return False
        for x, y in waypoints:
            row, col = self._world_to_cell(x, y)
            if 0 <= row < self._grid.shape[0] and 0 <= col < self._grid.shape[1]:
                if self._grid[row, col] >= REPLAN_OCCUPANCY_THRESHOLD:
                    return True
        return False

    def _execute_callback(self, goal_handle):
        goal = goal_handle.request
        target_xy = np.array([goal.target_xy.x, goal.target_xy.y])
        stop_distance = goal.stop_distance
        control_period = float(self.get_parameter("control_period_sec").value)
        replan_period = float(self.get_parameter("replan_check_period_sec").value)

        waypoints = self._plan_global_path(target_xy, stop_distance)
        if waypoints is None:
            goal_handle.abort()
            result = NavigateToTarget.Result()
            result.success = False
            result.message = "No feasible global path (A* found target unreachable)."
            result.final_status = NavigateToTarget.Result.STATUS_BLOCKED
            return result

        wp_idx = 0
        last_replan_check = self.get_clock().now()
        result = NavigateToTarget.Result()

        while rclpy.ok():
            if goal_handle.is_cancel_requested:
                self._publish_cmd(0.0, 0.0)
                goal_handle.canceled()
                result.success = False
                result.message = "Cancelled."
                result.final_status = NavigateToTarget.Result.STATUS_ABORTED
                return result

            dist_to_final = np.hypot(*(target_xy - self._pose_xy))
            if dist_to_final < stop_distance:
                self._publish_cmd(0.0, 0.0)
                goal_handle.succeed()
                result.success = True
                result.message = "Arrived."
                result.final_status = NavigateToTarget.Result.STATUS_ARRIVED
                return result

            replanned = False
            if goal.allow_replanning:
                now = self.get_clock().now()
                if (now - last_replan_check).nanoseconds / 1e9 > replan_period:
                    last_replan_check = now
                    if self._path_blocked(waypoints[wp_idx:]):
                        new_wps = self._plan_global_path(target_xy, stop_distance)
                        if new_wps is None:
                            self._publish_cmd(0.0, 0.0)
                            goal_handle.abort()
                            result.success = False
                            result.message = "Obstacle appeared; no feasible replan found."
                            result.final_status = NavigateToTarget.Result.STATUS_BLOCKED
                            return result
                        waypoints, wp_idx, replanned = new_wps, 0, True
                        self.get_logger().info("navigator_node: replanned around new obstacle.")

            # Advance along waypoints
            while wp_idx < len(waypoints) - 1 and \
                    np.hypot(*(np.array(waypoints[wp_idx]) - self._pose_xy)) < WAYPOINT_REACHED_RADIUS:
                wp_idx += 1
            current_wp = waypoints[wp_idx]

            desired_heading = modified_apf_heading(
                tuple(self._pose_xy), current_wp, self._obstacles, OBSTACLE_RADIUS
            )
            heading_error = wrap_to_pi(desired_heading - self._pose_yaw)
            vz = float(np.clip(TURN_KP * heading_error, -MAX_ANGULAR_VZ, MAX_ANGULAR_VZ))
            # Slow down while turning sharply, same intent as V1's
            # TURN_ENTER/EXIT_THRESHOLD hysteresis, simplified to a
            # continuous scale factor here since Twist has no discrete mode.
            vx = MAX_LINEAR_VX * max(0.0, 1.0 - abs(heading_error) / 1.2)
            self._publish_cmd(vx, vz)

            feedback = NavigateToTarget.Feedback()
            feedback.current_xy = Point(x=float(self._pose_xy[0]), y=float(self._pose_xy[1]), z=0.0)
            feedback.distance_remaining = float(dist_to_final)
            feedback.replanned_this_cycle = replanned
            feedback.obstacles_in_view = len(self._obstacles)
            goal_handle.publish_feedback(feedback)

            rclpy.spin_once(self, timeout_sec=control_period)

        result.success = False
        result.message = "rclpy shutdown mid-execution."
        result.final_status = NavigateToTarget.Result.STATUS_ABORTED
        return result

    def _publish_cmd(self, vx, vz):
        msg = Twist()
        msg.linear.x = vx
        msg.angular.z = vz
        self.cmd_pub.publish(msg)


def main(args=None):
    rclpy.init(args=args)
    node = NavigatorNode()
    try:
        rclpy.spin(node)
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
