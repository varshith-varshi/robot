"""
Brings up the full V2 graph in dependency order:

    sim_bridge_node  --(camera, odom, tf)-->  perception_node
    perception_node  --(detections, obstacles)-->  world_model_node
    world_model_node --(costmap, query_object)-->  navigator_node
    task_planner_node, world_model_node, navigator_node --> task_executor_node

task_executor_node is the only node an operator (or, later, speech_input_node)
talks to directly, via the execute_mission action.
"""
import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node


def generate_launch_description():
    params_file = os.path.join(
        get_package_share_directory("embodied_v2"), "config", "params.yaml"
    )

    return LaunchDescription([
        Node(
            package="embodied_v2", executable="sim_bridge_node", name="sim_bridge_node",
            parameters=[params_file], output="screen",
        ),
        Node(
            package="embodied_v2", executable="perception_node", name="perception_node",
            parameters=[params_file], output="screen",
        ),
        Node(
            package="embodied_v2", executable="world_model_node", name="world_model_node",
            parameters=[params_file], output="screen",
        ),
        Node(
            package="embodied_v2", executable="navigator_node", name="navigator_node",
            parameters=[params_file], output="screen",
        ),
        Node(
            package="embodied_v2", executable="task_planner_node", name="task_planner_node",
            parameters=[params_file], output="screen",
        ),
        Node(
            package="embodied_v2", executable="task_executor_node", name="task_executor_node",
            parameters=[params_file], output="screen",
        ),
        Node(
            package="embodied_v2", executable="robot_viewer_node", name="robot_viewer_node",
            output="screen",
        ),
    ])
