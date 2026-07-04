# Embodied Humanoid V2 — Architecture

## Why this shape (paper synthesis, not summary)

| Idea taken from the reading | What it changes vs. V1 |
|---|---|
| VLA surveys (#1, #5): hierarchical split between a slow language/semantic layer and a fast control layer | V1 already had this instinct (Haiku once per instruction, APF every tick) but blurred the *perception* layer into the control loop. V2 draws the seam explicitly: `task_planner_node` (language, slow) → `task_executor_node` (task orchestration, medium) → `navigator_node` (control, fast). |
| OpenVLA (#4): a mid-level model mapping (image, instruction) → action, meant to be fine-tuned/replaced independently | V2 isolates exactly that function inside `navigator_node`'s local layer (currently `modified_apf_heading`, unchanged from V1). A learned policy is a drop-in replacement for that one function call — nothing else in the graph needs to know. |
| Foundation-models-for-robotics survey (#2): reactive-only systems can't do anything requiring persistent scene understanding | V1 had *no* memory across frames except a plain `ruled_out` list. V2 adds `world_model_node`: a fused semantic object map + a decaying occupancy grid. This is also literally the seed of the "memory" extension requested. |
| AutoRT (#3): a high-level orchestrator sequencing bounded, independently-scoped skills across a fleet | `task_executor_node` doesn't do continuous control itself — it calls `navigator_node` (a skill, exposed as a ROS 2 action) the way an orchestrator calls a worker. Adding a second skill (manipulation) later means adding a second action server, not touching the orchestrator's control-flow shape. |

## Node graph

```
                         ┌─────────────────────┐
   instruction  ───────▶ │  task_executor_node   │◀── (future: speech_input_node)
   (text/CLI/speech)     │     (orchestrator)     │
                         └──────┬───────┬────────┘
                    parse_instruction   navigate_to_target (action)
                                │               │
                    ┌───────────▼──────┐  ┌─────▼──────────┐
                    │ task_planner_node │  │ navigator_node  │
                    │  (LLM, one-shot)  │  │ A* + APF, cmd_vel│
                    └───────────────────┘  └──┬───────┬─────┘
                                               │       │
                                    world_model/costmap│  odom (pose)
                                               │       │
                       ┌───────────────────────▼───┐  │
                       │      world_model_node       │  │
                       │ semantic memory + occ. grid │  │
                       └───────────▲──────────────────┘  │
                        perception/detections,           │
                        perception/obstacles             │
                       ┌───────────┴───────────┐         │
                       │    perception_node      │         │
                       │  YOLO + depth backproj. │         │
                       └───────────▲─────────────┘         │
                        camera/*, tf                       │
                       ┌───────────┴────────────────────────┴──┐
                       │             sim_bridge_node              │
                       │  JVRC MuJoCo env + trained actor policy  │
                       │        (ONLY sim-specific node)          │
                       └───────────────────────────────────────┘
                                        ▲
                                     cmd_vel
```

## Packages

- **`embodied_interfaces`** — every msg/srv/action shared across nodes. Nothing else defines a cross-node type.
- **`embodied_v2`** — the six nodes, plus `extension_points.py` (manipulation/memory/speech/learning hooks), plus your unmodified `llm_task_planner.py`, `object_detector.py`, `perception_utils.py`.

## What's genuinely new vs. what's carried over

**Carried over unchanged (by design — it worked):**
- `llm_task_planner.py` — used verbatim by `task_planner_node`.
- `object_detector.py`'s `ObjectDetector`, `bbox_to_world_xy` math, `CANDIDATE_MATCH_RADIUS` — reused by `perception_node` and `world_model_node`.
- `perception_utils.py`'s `modified_apf_heading`, `depth_to_world_points`, `cluster_xy`, camera pose math — reused unchanged by `navigator_node`, `perception_node`, `sim_bridge_node`.
- The `SCAN → INVESTIGATE → APPROACH → ARRIVED` state machine from `play_actor.py` — ported almost line-for-line into `task_executor_node`.

**New:**
- `world_model_node` — persistent semantic map + occupancy grid (V1 had neither).
- A* global replanning in `navigator_node` (V1 was reactive-APF-only, so it could get stuck against anything the local force field couldn't route around).
- Two named gaps from V1's own docstring, fixed rather than left as comments: infinite SCAN (now gives up after `SCAN_GIVEUP_ROTATIONS`) and unbounded trust in a stale target position (now bounded by `TARGET_STALE_SEC`).
- Clean sim/production boundary: every node except `sim_bridge_node` only speaks standard ROS messages (`Image`, `CameraInfo`, `Odometry`, `Twist`, `OccupancyGrid`, TF) — porting to real hardware means writing one new bridge node, not touching perception/world-model/navigation/execution.

## Build & run

```bash
cd robot_ws
colcon build --symlink-install
source install/setup.bash
ros2 launch embodied_v2 embodied_v2_bringup.launch.py
```

Send an instruction (once `speech_input_node` exists this is automatic; for now, a one-off CLI client calling the `execute_mission` action is the natural next file to add):

```bash
ros2 action send_goal /execute_mission embodied_interfaces/action/ExecuteMission "{instruction: 'Go to the bottle.'}"
```

## Known V2 limitations (intentionally not solved yet)

- Multi-step instructions: `task_planner_node`/`TaskSpec` are still one task per call. Extending to a list is a small, explicitly-scoped change (see `task_executor_node.py`'s docstring) — not done here because it wasn't asked for and would touch the interface contract.
- `world_model_node`'s object fusion is nearest-neighbor, not a real multi-hypothesis tracker — will incorrectly merge two same-class objects closer than `CANDIDATE_MATCH_RADIUS`. Flagged in-file, not silently accepted.
- `navigator_node`'s A* ignores the humanoid's footprint/turning radius (treats it as a point). Fine for `OBSTACLE_RADIUS`-scale clearance today; revisit before tight corridors.
- No manipulation, speech, or persistent (cross-session) memory yet — `extension_points.py` specifies exactly where each attaches.
