"""
task_planner_node -- the language layer.

Deliberately the *only* node in the stack that talks to an LLM, and
deliberately a request/response service rather than a topic: task planning
is one-shot per instruction (see llm_task_planner.py's module docstring),
so there's no reason to run it in a loop or buffer it on a topic. Every
other node in this package is pure Python/vision/control and has zero
knowledge that language was ever involved -- that boundary is what lets you
swap Haiku for a bigger model, a local model, or (V3) a multi-step planner
that returns a list of TaskSpecs, without touching perception, world
modeling, navigation, or execution at all.

Reuses llm_task_planner.parse_instruction() / parse_instruction_offline()
verbatim -- this file adds no parsing logic of its own.
"""
import rclpy
from rclpy.node import Node

from embodied_interfaces.msg import TaskSpec
from embodied_interfaces.srv import ParseInstruction

from embodied_v2 import llm_task_planner  # your existing, unmodified V1 module


class TaskPlannerNode(Node):
    def __init__(self):
        super().__init__("task_planner_node")
        self.declare_parameter("anthropic_api_key_env", "ANTHROPIC_API_KEY")
        self.srv = self.create_service(
            ParseInstruction, "parse_instruction", self.handle_parse
        )
        self.get_logger().info("task_planner_node ready (LLM: %s)" % llm_task_planner.MODEL)

    def handle_parse(self, request, response):
        instruction = request.instruction.strip()
        if not instruction:
            response.success = False
            response.message = "Empty instruction."
            return response

        from_llm = True
        try:
            task = llm_task_planner.parse_instruction(instruction)
        except Exception as e:
            self.get_logger().warn(f"LLM parse failed ({e}); falling back to offline parser.")
            task = llm_task_planner.parse_instruction_offline(instruction)
            from_llm = False

        if task.get("target_class") is None:
            response.success = False
            response.message = "Could not identify a target object in that instruction."
            return response

        response.success = True
        response.message = "ok" if from_llm else "offline fallback used"
        response.task = TaskSpec(
            instruction=instruction,
            target_class=task["target_class"],
            action=task["action"],
            attribute=task.get("attribute") or "",
            from_llm=from_llm,
        )
        return response


def main(args=None):
    rclpy.init(args=args)
    node = TaskPlannerNode()
    try:
        rclpy.spin(node)
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
