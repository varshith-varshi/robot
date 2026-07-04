"""
Turns a natural-language instruction into a structured task the rest of the
pipeline can execute: which object to go to, and what to do once there.

This is a ONE-SHOT call per instruction, not a per-control-step call --
task planning happens once, then object_detector.py + the APF controller
run in a tight loop against the fixed target_class this returns. If you
later want multi-step instructions ("go to the table, then look for a
backpack"), the natural extension is a list of these task dicts consumed
in sequence, not a bigger single call.

Uses Haiku (claude-haiku-4-5-20251001) deliberately: this is intent
classification against a small, closed vocabulary of object classes and
actions, not open-ended reasoning -- no need to pay for a bigger model on
every instruction.
"""

import json
import os

import anthropic

MODEL = "claude-haiku-4-5-20251001"

# Keep this in sync with object_detector.py's underlying detector vocabulary
# (COCO classes, if using stock yolov8n.pt). The LLM is told to only choose
# from this list so its output is always something the vision module can
# actually search for.
KNOWN_OBJECT_CLASSES = [
    # Common objects
    "bottle", "cup", "chair", "couch", "backpack", "laptop", "book",
    "person", "cell phone", "handbag", "suitcase", "potted plant",
    "dining table", "tv", "remote", "keyboard", "mouse",
    # Bedroom / indoor furniture
    "bed", "sink", "toilet", "refrigerator", "microwave", "oven",
    "toaster", "clock", "vase", "scissors", "teddy bear", "hair drier",
    "toothbrush", "bench", "door",
]

KNOWN_ACTIONS = ["go_to", "inspect", "find"]

SYSTEM_PROMPT = f"""You convert a robot operator's natural-language instruction into a strict JSON task spec.

Valid object classes (choose exactly one, the single best match): {KNOWN_OBJECT_CLASSES}
Valid actions: {KNOWN_ACTIONS}
- "go_to": navigate to and stop near the object.
- "inspect": go to the object, then the caller will run a closer look/report step.
- "find": just locate and report position, don't necessarily approach closely.

If the instruction mentions an object attribute (color, brand, position) that the
object class list can't capture, put it in "attribute" (e.g. "red", "blue shirt"),
otherwise null. If the instruction doesn't match any known class well, pick the
closest reasonable class rather than inventing a new one.

Respond with ONLY this JSON object, no other text:
{{"target_class": "<one of the valid classes>", "action": "<one of the valid actions>", "attribute": "<string or null>"}}
"""


def parse_instruction(instruction, api_key=None):
    """
    instruction: raw operator text, e.g. "Go to the bottle."
    Returns: {"target_class": "bottle", "action": "go_to", "attribute": None}

    Raises RuntimeError if the API call fails or returns malformed JSON --
    caller should decide whether to retry, fall back to
    parse_instruction_offline(), or surface the error to the operator.
    Silently falling back would hide a real misparse.
    """
    client = anthropic.Anthropic(api_key=api_key or os.environ.get("ANTHROPIC_API_KEY"))

    response = client.messages.create(
        model=MODEL,
        max_tokens=200,
        system=SYSTEM_PROMPT,
        messages=[{"role": "user", "content": instruction}],
    )

    raw_text = "".join(block.text for block in response.content if block.type == "text").strip()
    raw_text = raw_text.removeprefix("```json").removeprefix("```").removesuffix("```").strip()

    try:
        task = json.loads(raw_text)
    except json.JSONDecodeError as e:
        raise RuntimeError(f"LLM task planner returned non-JSON output: {raw_text!r}") from e

    if task.get("target_class") not in KNOWN_OBJECT_CLASSES:
        raise RuntimeError(f"LLM chose an out-of-vocabulary class: {task.get('target_class')!r}")
    if task.get("action") not in KNOWN_ACTIONS:
        raise RuntimeError(f"LLM chose an out-of-vocabulary action: {task.get('action')!r}")

    return task


def parse_instruction_offline(instruction):
    """
    Zero-dependency fallback: substring match against KNOWN_OBJECT_CLASSES.
    No attribute extraction, defaults action to "go_to". Use this for
    testing the vision/nav loop without burning API calls, or as a
    degraded mode if parse_instruction() raises.
    """
    lowered = instruction.lower()
    for cls in KNOWN_OBJECT_CLASSES:
        if cls in lowered:
            return {"target_class": cls, "action": "go_to", "attribute": None}
    return {"target_class": None, "action": "go_to", "attribute": None}
