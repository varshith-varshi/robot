"""
Target-conditioned object detection for the embodied task loop.

Two responsibilities, kept separate on purpose:

1. detect_target(): run YOLO on the ego camera's RGB frame, return every
   detection whose class name matches the LLM-parsed target_class (there
   can be more than one -- e.g. two bottles in frame -- caller picks which
   one to chase, see best_detection()).

2. bbox_to_world_xy(): turn a 2D bounding box + the same-frame depth image
   into a world-frame (x, y) estimate, by back-projecting the bbox's
   center pixel exactly the way perception_utils.depth_to_world_points()
   already back-projects obstacle pixels. This is deliberately the *same*
   pinhole math as your obstacle perception, not a separate estimator --
   one calibrated camera model, two consumers.

WHY A SEPARATE MIN/MAX RANGE FROM CAMERA_SENSE_RANGE: obstacles only need
to be sensed within APF_G0's influence radius (a couple meters). A target
object you're trying to *walk to* is the opposite -- you want to spot it
as far away as possible so SEARCH mode can hand off to APPROACH mode
early. TARGET_MAX_RANGE is deliberately much longer than
perception_utils.CAMERA_SENSE_RANGE for that reason.
"""

import numpy as np

TARGET_MIN_RANGE = 0.3  # m -- ignore depth closer than this (robot's own body)
TARGET_MAX_RANGE = 12.0  # m -- how far out the robot can "notice" a target

# Detector confidence floor. YOLO on a stylized MuJoCo render is well
# out-of-distribution for a model trained on real photos -- expect to have
# to retune this down, or fine-tune on rendered frames, once you're
# actually testing this against gen_xml.py's target objects.
DETECTION_CONF_THRESHOLD = 0.35


class ObjectDetector:
    """Thin wrapper around a YOLO model so play_actor_embodied.py doesn't
    need to know which detector backend is in use. Swap the model= arg for
    a fine-tuned checkpoint later without touching the call site."""

    def __init__(self, model_path="yolov8n.pt", device="cpu"):
        from ultralytics import YOLO  # local import: keep this an optional dep

        self.model = YOLO(model_path)
        self.device = device
        # class_id -> lowercase class name, e.g. {39: "bottle", 56: "chair"}
        self.class_names = {i: n.lower() for i, n in self.model.names.items()}

    def detect_all(self, rgb_frame):
        """
        Run YOLO on the frame with no class filter. This is what
        classify_near_vision() below uses to answer "what IS that blob I
        walked up to" -- detect_target() alone can only ever say
        "yes/no, is it the target", which isn't enough to distinguish
        "confirmed not-a-bottle" from "my detector just didn't fire".

        Returns [{"class": str, "bbox": (x1,y1,x2,y2), "conf": float}, ...]
        """
        results = self.model.predict(
            rgb_frame, device=self.device, verbose=False, conf=DETECTION_CONF_THRESHOLD
        )[0]
        detections = []
        for box in results.boxes:
            cls_id = int(box.cls.item())
            x1, y1, x2, y2 = box.xyxy[0].tolist()
            detections.append({
                "class": self.class_names.get(cls_id, ""),
                "bbox": (x1, y1, x2, y2),
                "conf": float(box.conf.item()),
            })
        return detections

    def detect_target(self, rgb_frame, target_class):
        """
        rgb_frame: (H, W, 3) uint8, as returned by mujoco.Renderer.render().
        target_class: lowercase string from llm_task_planner's output, e.g.
            "bottle". Must match a class name in the underlying model's
            vocabulary (COCO classes, if using stock yolov8n.pt).

        Returns a list of dicts: [{"bbox": (x1,y1,x2,y2), "conf": float}],
        one per matching detection, sorted by confidence descending.
        Empty list if nothing matched -- this is the normal "not visible
        yet" case the SEARCH state below reacts to, not an error.
        """
        matches = [d for d in self.detect_all(rgb_frame) if d["class"] == target_class]
        matches.sort(key=lambda m: m["conf"], reverse=True)
        return matches


def best_detection(matches):
    """Pick which detection to chase when there's more than one match.
    Simplest useful policy: highest confidence. Swap for "largest bbox"
    (closest) or "most centered" (already being approached) if that suits
    your test scenes better."""
    return matches[0] if matches else None


def ground_truth_target_xy(model, data, target_class):
    """
    Sim-only shortcut: look up a target object's true world (x, y) by name
    instead of detecting it visually. Matches gen_xml.py's TARGET_OBJECTS
    naming convention ("target_<class>_<idx>").

    USE THIS TO TEST THE STATE MACHINE, NOT AS A SUBSTITUTE FOR VISION: it
    exists so you can validate llm_task_planner.py's output and the
    SEARCH/APPROACH/ARRIVED loop in play_actor_embodied.py without also
    debugging YOLO's accuracy on stylized primitive renders at the same
    time. Swap detect_target()+bbox_to_world_xy() back in once those two
    are confirmed working independently -- an embodied system that quietly
    keeps reading ground truth after "the vision part is done" isn't
    actually perceiving anything.

    Returns (x, y) of the first matching body, or None if no target of
    that class exists in the scene.
    """
    import mujoco

    prefix = f"target_{target_class}_"
    for i in range(model.nbody):
        name = mujoco.mj_id2name(model, mujoco.mjtObj.mjOBJ_BODY, i)
        if name and name.startswith(prefix):
            return float(data.xpos[i][0]), float(data.xpos[i][1])
    return None


CANDIDATE_MATCH_RADIUS = 0.6  # m -- how close a detection's position must be
# to a candidate blob's position to count as "that's what this blob is".
# Reused for two things: matching a fresh detection back to the candidate
# the robot walked up to, and deduplicating candidates against the
# ruled-out list so the robot doesn't re-investigate the same object.


def classify_near_vision(detector, rgb_frame, depth_frame, cam_pos, cam_rot, focal_px, candidate_xy,
                          radius=CANDIDATE_MATCH_RADIUS):
    """
    "What IS the thing at candidate_xy?" -- run unfiltered detection on the
    current frame and return whichever detected class's estimated position
    lands closest to candidate_xy (within `radius`).

    Returns the class name string, or None if nothing detected lands near
    candidate_xy -- which at close range (this is meant to be called once
    the robot is already near the candidate, see INSPECT_DISTANCE in
    play_actor_embodied.py) usually means the blob was a bare obstacle
    primitive with no semantic class attached, not a real object.
    """
    best_cls, best_dist = None, radius
    for det in detector.detect_all(rgb_frame):
        pos = bbox_to_world_xy(det["bbox"], depth_frame, cam_pos, cam_rot, focal_px)
        if pos is None:
            continue
        d = np.hypot(pos[0] - candidate_xy[0], pos[1] - candidate_xy[1])
        if d < best_dist:
            best_dist = d
            best_cls = det["class"]
    return best_cls


def ground_truth_classify_near(model, data, candidate_xy, radius=CANDIDATE_MATCH_RADIUS):
    """
    Ground-truth counterpart to classify_near_vision(): what semantic class
    (if any) is the nearest gen_xml.py "target_<class>_<idx>" body to
    candidate_xy? Same "walk up and look" semantics, just reading the sim's
    labels instead of running YOLO -- see ground_truth_target_xy's
    docstring for why this exists and when to stop using it.

    Returns the class name string, or None if the nearest labeled target
    body is farther than `radius` (i.e. this candidate blob is one of
    gen_xml.py's plain, unlabeled obstacle markers -- correctly not a
    match for anything).
    """
    import mujoco

    best_name, best_dist = None, radius
    for i in range(model.nbody):
        name = mujoco.mj_id2name(model, mujoco.mjtObj.mjOBJ_BODY, i)
        if not name or not name.startswith("target_"):
            continue
        bx, by = data.xpos[i][0], data.xpos[i][1]
        d = np.hypot(bx - candidate_xy[0], by - candidate_xy[1])
        if d < best_dist:
            best_dist = d
            best_name = name
    return best_name.split("_")[1] if best_name else None


def bbox_to_world_xy(bbox, depth_frame, cam_pos, cam_rot, focal_px):
    """
    Estimate a detected object's world (x, y) from its bounding box and a
    same-frame depth render.

    bbox: (x1, y1, x2, y2) pixel coords, matching depth_frame's resolution.
        IMPORTANT: the RGB frame YOLO ran on and depth_frame must be
        rendered at the SAME resolution from the SAME camera pose for this
        pixel mapping to be valid -- render them back-to-back off one
        renderer.update_scene() call, don't reuse a stale depth frame.
    depth_frame: (H, W) metric depth, same convention as
        perception_utils.depth_to_world_points.
    cam_pos, cam_rot: data.cam_xpos[cam_id], data.cam_xmat[cam_id].reshape(3,3)
        for this same frame.
    focal_px: perception_utils.camera_focal_px(fovy_deg, depth_frame.shape[0])

    Returns (x, y) in world frame, or None if the bbox center depth is
    outside [TARGET_MIN_RANGE, TARGET_MAX_RANGE] (typically means depth
    noise at the object's silhouette edge -- caller should just wait for
    the next frame rather than trusting a bad estimate).
    """
    x1, y1, x2, y2 = bbox
    h, w = depth_frame.shape

    # Sample depth over a small patch around the bbox center rather than a
    # single pixel -- bbox centers often straddle an edge/background gap
    # for thin objects (e.g. a bottle's neck), which would otherwise
    # silently return a background-wall depth instead of the object's.
    cx, cy = int((x1 + x2) / 2), int((y1 + y2) / 2)
    patch_half = max(2, int(min(x2 - x1, y2 - y1) * 0.15))
    y0, y1p = max(0, cy - patch_half), min(h, cy + patch_half + 1)
    x0, x1p = max(0, cx - patch_half), min(w, cx + patch_half + 1)
    patch = depth_frame[y0:y1p, x0:x1p]

    valid = (patch > TARGET_MIN_RANGE) & (patch < TARGET_MAX_RANGE)
    if not np.any(valid):
        return None
    depth_val = float(np.median(patch[valid]))

    # Same pinhole model as perception_utils.depth_to_world_points, applied
    # to one pixel instead of a whole image.
    px_cx, px_cy = w / 2.0, h / 2.0
    x_cam = (cx - px_cx) * depth_val / focal_px
    y_cam = -(cy - px_cy) * depth_val / focal_px
    z_cam = -depth_val

    pt_cam = np.array([x_cam, y_cam, z_cam])
    world_pt = pt_cam @ cam_rot.T + cam_pos
    return float(world_pt[0]), float(world_pt[1])
