# Structured task, one-shot output of task_planner_node -- mirrors
# llm_task_planner.py's parse_instruction() dict exactly, just typed.

string instruction         # original operator text, kept for logging/replay
string target_class        # must be in the shared object-class vocabulary
string action               # "go_to" | "inspect" | "find"
string attribute            # "" if none
bool from_llm                # False if this came from the offline fallback parser --
                              # executor/logging should treat that as lower-trust
