# A single semantic detection, already back-projected into world coordinates.
# This is the unit the whole perception -> world-model -> executor chain
# passes around; nothing downstream of perception_node touches pixels again.

string class_name          # lowercase COCO-style class, e.g. "bottle"
string attribute           # free-text attribute from the LLM parse, "" if none
float32 confidence         # detector confidence, [0, 1]
geometry_msgs/Point position   # world-frame (x, y, 0.0) estimate
float32[4] bbox            # x1 y1 x2 y2, image pixels, for debug overlays only
builtin_interfaces/Time stamp   # sensor time this detection came from
string source              # "vision" or "ground_truth" -- see object_detector.py's
                            # ground_truth_* docstrings for why this must be tracked
                            # explicitly and never silently defaulted.
