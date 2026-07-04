"""
extension_points -- not runnable code. A concrete map of where each
requested future capability attaches to the V2 graph, and why that seam
was chosen, so "extensible" means something specific rather than a claim.

============================================================================
MANIPULATION
============================================================================
Add embodied_interfaces/action/ManipulateObject.action (goal: target class/
position + a grasp/place verb; result: success + final end-effector pose).
Runs as a new action server, manipulation_node, sibling to navigator_node --
NOT inside it. task_executor_node's EXECUTING_ACTION state already has the
exact gate this needs:

    if task.action == "inspect":
        manip_result = self._send_manip_goal(last_known_target_xy)

No other node changes. world_model_node already gives manipulation_node the
object's fused world position; perception_node's per-detection bbox is
already published for a grasp-pose estimator to consume.

============================================================================
MEMORY (long-term, cross-mission)
============================================================================
world_model_node's self.objects list is already exactly short-term memory;
it just dies when the process restarts. V3: have it (a) load a JSON/SQLite
snapshot on startup, (b) periodically persist self.objects to it, (c) never
evict entries past a session boundary the way TARGET_STALE_SEC currently
does for *active navigation* trust. Keep those two lifetimes distinct --
"is this position still safe to walk toward right now" (seconds) and "have
I ever seen a backpack in this building" (days) are different guarantees,
and V1's ground_truth_* functions' whole cautionary point (see
object_detector.py) was about not quietly blurring "verified now" with
"believed at some point."

============================================================================
SPEECH
============================================================================
Two new nodes, both thin adapters into the existing interface boundary --
neither touches task_planner_node's LLM logic:
  - speech_input_node: mic -> ASR (e.g. Whisper) -> calls
    task_executor_node's ExecuteMission action exactly like a CLI/text
    caller would. It's a second *caller* of the same interface, not a new
    code path through the stack.
  - speech_output_node: subscribes to ExecuteMission feedback/result ->
    TTS, for operator status updates ("investigating an object", "arrived
    at the bottle").

============================================================================
LEARNING (toward an OpenVLA-style policy)
============================================================================
This is the one place the reading list should change a *node's internals*
rather than just adding a node, but not yet in V2. Concretely:
  - data_logger_node: subscribes to camera/rgb/image_raw, the active
    TaskSpec, and the actual cmd_vel issued, and writes
    (image, instruction, action) tuples to disk in an RLDS-like format.
    This is pure logging, safe to add now with zero risk to the running
    system, and is exactly the dataset a fine-tuned OpenVLA-style policy
    needs.
  - Once that dataset exists, a learned policy becomes a drop-in
    replacement for navigator_node's *local* APF layer specifically (not
    the A* global layer, and not perception/world-model) -- because V2
    already isolates "given current image/instruction/nearby-obstacles,
    output a velocity command" behind that one node's Twist output. Swap
    the modified_apf_heading() call for a policy forward pass; nothing
    upstream or downstream needs to know.
"""
