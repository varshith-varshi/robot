import os
from glob import glob
from setuptools import find_packages, setup

package_name = "embodied_v2"

setup(
    name=package_name,
    version="2.0.0",
    packages=find_packages(exclude=["test"]),
    data_files=[
        ("share/ament_index/resource_index/packages", ["resource/" + package_name]),
        ("share/" + package_name, ["package.xml"]),
        (os.path.join("share", package_name, "launch"), glob("launch/*.launch.py")),
        (os.path.join("share", package_name, "config"), glob("config/*.yaml")),
    ],
    install_requires=["setuptools"],
    zip_safe=True,
    maintainer="robot-team",
    maintainer_email="you@example.com",
    description="V2 embodied humanoid task stack (see package.xml).",
    license="Apache-2.0",
    tests_require=["pytest"],
    entry_points={
        "console_scripts": [
            "task_planner_node = embodied_v2.task_planner_node:main",
            "perception_node = embodied_v2.perception_node:main",
            "world_model_node = embodied_v2.world_model_node:main",
            "navigator_node = embodied_v2.navigator_node:main",
            "task_executor_node = embodied_v2.task_executor_node:main",
            "sim_bridge_node = embodied_v2.sim_bridge_node:main",
            "robot_viewer_node = embodied_v2.robot_viewer_node:main",
        ],
    },
)
