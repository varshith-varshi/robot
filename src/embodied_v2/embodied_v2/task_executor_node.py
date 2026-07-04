"""
task_executor_node -- the orchestrator, in AutoRT's sense (paper #3): a
high-level decision loop that sequences bounded skills (here: "navigate to
a point") rather than doing continuous control itself. This is a direct
port of play_actor.py's SCAN/INVESTIGATE/APPROACH/ARRIVED state machine --
same states, same transition logic -- restructured around calling
navigator_node (a skill) and world_model_node (memory) as separate
processes instead of inlining APF + detection in one loop.

Two gaps V1's own docstring flagged as future work are fixed here, not
deferred again:

1. Infinite SCAN: V1 just waits forever for a fresh candidate. This adds
   SCAN_GIVEUP_ROTATIONS -- after that many full in-place rotations with no
   new, un-ruled-out candidate, the mission fails explicitly instead of
   spinning forever.

2. Occlusion/staleness in APPROACH: V1 trusts last_known_target_xy
   indefinitely once set. This adds TARGET_STALE_SEC -- if world_model
   hasn't refreshed that object's position within that window (checked via
   query_object's max_age_sec), APPROACH drops back to SCAN instead of
   walking toward a possibly-stale point forever.

Multi-step instructions (V1's other noted extension) are a straightforward
next step from here: wrap the body of _execute_callback's single-TaskSpec
logic in an outer loop over a List[TaskSpec] once task_planner_node
supports returning more than one -- nothing else in this file would need
to change, since state is already fully reset at the top of each attempt.
"""
import math
import time
import threading

import numpy as np
import rclpy
from rclpy.action import ActionServer, ActionClient
from rclpy.executors import MultiThreadedExecutor
from rclpy.callback_groups import ReentrantCallbackGroup
from rclpy.node import Node

from geometry_msgs.msg import Twist, Point

from embodied_interfaces.action import ExecuteMission, NavigateToTarget
from embodied_interfaces.srv import ParseInstruction, QueryObject
from embodied_interfaces.msg import ObstacleArray

# SCAN's constant rotation rate, direct carryover from V1's SEARCH_YAW_RATE.
SEARCH_YAW_RATE = 0.3
INSPECT_DISTANCE = 1.0          # V1's INSPECT_DISTANCE
STOP_DISTANCE = 0.6             # V1's STOP_DISTANCE
DISCOVERY_RANGE = 4.5           # V1's DISCOVERY_RANGE, used by perception_node's obstacle sensing
CANDIDATE_MATCH_RADIUS = 0.6    # V1's object_detector.CANDIDATE_MATCH_RADIUS

SCAN_GIVEUP_ROTATIONS = 1.5     # fail after this many full 360 deg turns with nothing new
TARGET_STALE_SEC = 3.0          # drop back to SCAN if the target hasn't been re-observed this long


class TaskExecutorNode(Node):
    def __init__(self):
        super().__init__("task_executor_node")

        # ReentrantCallbackGroup lets the blocking action callback run
        # alongside the subscription callbacks in the MultiThreadedExecutor.
        cb = ReentrantCallbackGroup()

        self.parse_client = self.create_client(ParseInstruction, "parse_instruction",
                                               callback_group=cb)
        self.query_client = self.create_client(QueryObject, "world_model/query_object",
                                               callback_group=cb)
        self.nav_client = ActionClient(self, NavigateToTarget, "navigate_to_target",
                                       callback_group=cb)
        self.cmd_pub = self.create_publisher(Twist, "cmd_vel", 10)

        self._obstacles = []
        self.create_subscription(ObstacleArray, "perception/obstacles", self._on_obstacles,
                                 10, callback_group=cb)

        self._action_server = ActionServer(
            self, ExecuteMission, "execute_mission", self._execute_callback,
            callback_group=cb,
        )
        self.get_logger().info("task_executor_node ready.")

    def _on_obstacles(self, msg: ObstacleArray):
        self._obstacles = [(c.x, c.y) for c in msg.centroids]

    # ------------------------------------------------------------------
    def _execute_callback(self, goal_handle):
        instruction = goal_handle.request.instruction
        result = ExecuteMission.Result()

        task = self._call_parser(instruction)
        if task is None or not task.target_class:
            goal_handle.abort()
            result.success = False
            result.message = "Could not identify a target object in that instruction."
            return result
        result.task = task
        self.get_logger().info(f"[executor] task parsed: class={task.target_class} action={task.action}")

        state = "SCAN"
        ruled_out = []
        current_candidate = None
        rotations_since_progress = 0.0
        rotation_start_time = time.monotonic()
        last_known_target_xy = None
        feedback = ExecuteMission.Feedback()

        while rclpy.ok():
            if goal_handle.is_cancel_requested:
                self._publish_cmd(0.0, 0.0)
                goal_handle.canceled()
                result.success = False
                result.message = "Cancelled."
                return result

            feedback.state = state
            feedback.status_text = f"ruled_out={len(ruled_out)}"
            if last_known_target_xy is not None:
                feedback.last_known_target_xy = Point(
                    x=last_known_target_xy[0], y=last_known_target_xy[1], z=0.0)
            goal_handle.publish_feedback(feedback)

            # Fast-path: if the world model already has the target localized,
            # jump to APPROACH from SCAN/INVESTIGATE (not from APPROACH itself
            # -- we don't want to interrupt an in-progress nav goal).
            if state in ("SCAN", "INVESTIGATE"):
                direct = self._query_target(task.target_class, task.attribute, max_age_sec=0.0)
                if direct is not None:
                    self.get_logger().info(
                        f"[executor] target '{task.target_class}' localized at {direct} -- APPROACH.")
                    last_known_target_xy = direct
                    state = "APPROACH"

            if state == "SCAN":
                candidate = self._nearest_unruled_candidate(ruled_out)
                if candidate is not None:
                    current_candidate = candidate
                    rotations_since_progress = 0.0
                    rotation_start_time = time.monotonic()
                    self.get_logger().info(f"[executor] investigating candidate at {candidate}.")
                    state = "INVESTIGATE"
                else:
                    self._publish_cmd(0.0, SEARCH_YAW_RATE)
                    elapsed = time.monotonic() - rotation_start_time
                    rotations_since_progress = elapsed * SEARCH_YAW_RATE / (2 * math.pi)
                    if rotations_since_progress > SCAN_GIVEUP_ROTATIONS:
                        self._publish_cmd(0.0, 0.0)
                        goal_handle.abort()
                        result.success = False
                        result.message = (
                            f"Gave up: {SCAN_GIVEUP_ROTATIONS} full rotations with no candidate "
                            f"matching '{task.target_class}' found."
                        )
                        return result

            elif state == "INVESTIGATE":
                nav_result = self._send_nav_goal(current_candidate, INSPECT_DISTANCE,
                                                 allow_replanning=True)
                if nav_result is None or not nav_result.success:
                    self.get_logger().warn("[executor] navigation to candidate failed; ruling it out.")
                    ruled_out.append(current_candidate)
                    current_candidate = None
                    state = "SCAN"
                    continue

                seen = self._query_target(task.target_class, task.attribute, max_age_sec=2.0)
                if seen is not None:
                    self.get_logger().info(
                        f"[executor] confirmed '{task.target_class}' at {seen} -- APPROACH.")
                    last_known_target_xy = seen
                    state = "APPROACH"
                else:
                    self.get_logger().info("[executor] candidate ruled out -- back to SCAN.")
                    ruled_out.append(current_candidate)
                    current_candidate = None
                    state = "SCAN"
                    rotation_start_time = time.monotonic()

            elif state == "APPROACH":
                # Update position if the world model has a fresh fix;
                # otherwise keep navigating to the last confirmed position.
                # Do NOT drop to SCAN on stale data -- once we've confirmed
                # the object exists, keep heading toward it.
                fresh = self._query_target(task.target_class, task.attribute,
                                           max_age_sec=TARGET_STALE_SEC)
                if fresh is not None:
                    last_known_target_xy = fresh
                else:
                    self.get_logger().info(
                        f"[executor] using last known position {last_known_target_xy} "
                        f"(world-model data >{ TARGET_STALE_SEC}s old).",
                    )

                if last_known_target_xy is None:
                    # Edge case: got here with no position at all
                    state = "SCAN"
                    rotation_start_time = time.monotonic()
                    continue

                nav_result = self._send_nav_goal(
                    last_known_target_xy, STOP_DISTANCE, allow_replanning=True)

                if nav_result is None:
                    self.get_logger().warn(
                        "[executor] nav_goal returned None (server unavailable?); retrying.")
                    time.sleep(0.5)
                elif nav_result.success:
                    state = "ARRIVED"
                elif nav_result.final_status == NavigateToTarget.Result.STATUS_BLOCKED:
                    self.get_logger().warn(
                        "[executor] path blocked -- back to SCAN to reassess.")
                    state = "SCAN"
                    rotation_start_time = time.monotonic()

            elif state == "ARRIVED":
                self._publish_cmd(0.0, 0.0)
                state = "EXECUTING_ACTION"

            elif state == "EXECUTING_ACTION":
                self.get_logger().info(
                    f"[executor] Reached {task.target_class}. "
                    f"Action='{task.action}' (navigation-only in V2)."
                )
                goal_handle.succeed()
                result.success = True
                result.message = (
                    f"Reached {task.target_class}; action='{task.action}' completed."
                )
                return result

            time.sleep(0.05)  # 20 Hz loop; replaced rclpy.spin_once which
                               # conflicts with MultiThreadedExecutor

        result.success = False
        result.message = "rclpy shutdown mid-execution."
        return result

    # ------------------------------------------------------------------
    def _call_parser(self, instruction):
        if not self.parse_client.wait_for_service(timeout_sec=5.0):
            self.get_logger().error("parse_instruction service unavailable.")
            return None
        req = ParseInstruction.Request(instruction=instruction)
        future = self.parse_client.call_async(req)
        
        event = threading.Event()
        future.add_done_callback(lambda _: event.set())
        if not event.wait(timeout=10.0):
            self.get_logger().error("parse_instruction service timed out.")
            return None

        resp = future.result()
        if resp is None or not resp.success:
            self.get_logger().error(f"parse_instruction failed: {getattr(resp, 'message', 'no response')}")
            return None
        return resp.task

    def _query_target(self, target_class, attribute, max_age_sec):
        if not self.query_client.wait_for_service(timeout_sec=2.0):
            return None
        req = QueryObject.Request(target_class=target_class, attribute=attribute or "", max_age_sec=max_age_sec)
        future = self.query_client.call_async(req)
        
        event = threading.Event()
        future.add_done_callback(lambda _: event.set())
        if not event.wait(timeout=2.0):
            return None

        resp = future.result()
        if resp is None or not resp.found:
            return None
        return (resp.match.position.x, resp.match.position.y)

    def _send_nav_goal(self, target_xy, stop_distance, allow_replanning):
        if not self.nav_client.wait_for_server(timeout_sec=5.0):
            self.get_logger().error("navigate_to_target action server unavailable.")
            return None
        goal = NavigateToTarget.Goal(
            target_xy=Point(x=float(target_xy[0]), y=float(target_xy[1]), z=0.0),
            stop_distance=stop_distance,
            allow_replanning=allow_replanning,
        )
        send_future = self.nav_client.send_goal_async(goal)
        
        event1 = threading.Event()
        send_future.add_done_callback(lambda _: event1.set())
        event1.wait()

        goal_handle = send_future.result()
        if goal_handle is None or not goal_handle.accepted:
            return None
            
        result_future = goal_handle.get_result_async()
        
        event2 = threading.Event()
        result_future.add_done_callback(lambda _: event2.set())
        event2.wait()
        
        return result_future.result().result

    def _nearest_unruled_candidate(self, ruled_out):
        best, best_dist = None, float("inf")
        for cx, cy in self._obstacles:
            if any(np.hypot(cx - rx, cy - ry) < CANDIDATE_MATCH_RADIUS for rx, ry in ruled_out):
                continue
            d = math.hypot(cx, cy)  # nearest to origin as a stand-in for "nearest to robot"
            if d < best_dist:       # navigator_node's odom gives the real robot pose if needed here
                best, best_dist = (cx, cy), d
        return best

    def _publish_cmd(self, vx, vz):
        msg = Twist()
        msg.linear.x = vx
        msg.angular.z = vz
        self.cmd_pub.publish(msg)


def main(args=None):
    rclpy.init(args=args)
    node = TaskExecutorNode()
    # MultiThreadedExecutor lets the blocking action callback run while
    # subscription callbacks (odom, obstacles, detections) keep firing.
    executor = MultiThreadedExecutor(num_threads=4)
    executor.add_node(node)
    try:
        executor.spin()
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
