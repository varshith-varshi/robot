"""
Shared, side-effect-free utilities pulled out of play_actor.py.

WHY THIS FILE EXISTS: play_actor.py runs its simulation setup (env =
JvrcWalkEnv(), torch.load(...), the render windows, the main loop) at
module level with no `if __name__ == "__main__":` guard. That's fine for
running it directly, but it means `import play_actor` from anywhere else
immediately spins up a second simulation -- not what you want when
play_actor_embodied.py just wants to reuse wrap_to_pi() or
perceive_obstacles(). This module has zero top-level side effects, so it's
safe to import from both play_actor.py and play_actor_embodied.py.

Nothing in here is new logic -- it's a straight extraction. If you tune the
APF gains or perception constants in play_actor.py, mirror the change here
(or, better, point play_actor.py at these same constants so there's one
source of truth -- left as-is for now so I don't touch your working file).
"""

import numpy as np

# --- Modified-APF gains (see play_actor.py's module docstring for the paper
# reference and the phi-direction fix). Mirrors play_actor.py's values. ---
APF_KS = 1.0
APF_Z = 2.0
APF_M = 2.0
APF_G0 = 1.2

# --- Camera-based obstacle perception constants (mirrors play_actor.py) ---
CAMERA_SENSE_RANGE = 2.0
CAMERA_MIN_RANGE = 0.35
GROUND_Z_MIN = 0.08
GROUND_Z_MAX = 2.2
OBSTACLE_CLUSTER_RADIUS = 0.45


def wrap_to_pi(angle):
    return (angle + np.pi) % (2 * np.pi) - np.pi


def yaw_from_quat(quat_wxyz):
    w, x, y, z = quat_wxyz
    return np.arctan2(2.0 * (w * z + x * y), 1.0 - 2.0 * (y * y + z * z))


def camera_focal_px(fovy_deg, height):
    fovy_rad = np.deg2rad(fovy_deg)
    return height / (2.0 * np.tan(fovy_rad / 2.0))


def update_egocentric_camera_pose(model, data, cam_id, body_id, local_offset):
    """Yaw-only camera pose override. See play_actor.py for the full
    rationale (mode="fixed" tilts with gait sway, mode="track" kills all
    rotation including yaw-follow -- neither alone works)."""
    yaw = yaw_from_quat(data.xquat[body_id])
    cos_y, sin_y = np.cos(yaw), np.sin(yaw)

    forward = np.array([cos_y, sin_y, 0.0])
    left = np.array([-sin_y, cos_y, 0.0])
    up = np.array([0.0, 0.0, 1.0])

    body_pos = data.xpos[body_id]
    ox, oy, oz = local_offset
    data.cam_xpos[cam_id] = body_pos + ox * forward + oy * left + oz * up

    cam_right = -left
    cam_up = up
    cam_z = np.cross(cam_right, cam_up)
    R = np.column_stack([cam_right, cam_up, cam_z])
    data.cam_xmat[cam_id] = R.flatten()


def depth_to_world_points(depth, cam_pos, cam_rot, focal_px, min_range, max_range, stride=1):
    """Pinhole back-projection of a MuJoCo depth image into world-frame
    (x, y, z) points. See play_actor.py for the full docstring -- unchanged
    here, just relocated."""
    h, w = depth.shape
    cx, cy = w / 2.0, h / 2.0

    vs, us = np.mgrid[0:h:stride, 0:w:stride]
    d = depth[0:h:stride, 0:w:stride]

    valid = (d > min_range) & (d < max_range)
    us, vs, d = us[valid], vs[valid], d[valid]
    if d.size == 0:
        return np.empty((0, 3))

    x_cam = (us - cx) * d / focal_px
    y_cam = -(vs - cy) * d / focal_px
    z_cam = -d

    pts_cam = np.stack([x_cam, y_cam, z_cam], axis=1)
    return pts_cam @ cam_rot.T + cam_pos


def cluster_xy(points_xy, radius):
    clusters = []
    for x, y in points_xy:
        best_i, best_d = -1, radius
        for i, (ccx, ccy, _n) in enumerate(clusters):
            dist = np.hypot(x - ccx, y - ccy)
            if dist < best_d:
                best_d = dist
                best_i = i
        if best_i >= 0:
            ccx, ccy, n = clusters[best_i]
            clusters[best_i] = [(ccx * n + x) / (n + 1), (ccy * n + y) / (n + 1), n + 1]
        else:
            clusters.append([x, y, 1])
    return [(ccx, ccy) for ccx, ccy, _n in clusters]


def perceive_obstacles(renderer, model, data, cam_id, focal_px, obstacle_radius, sense_range=CAMERA_SENSE_RANGE):
    """Depth-camera obstacle perception, unchanged from play_actor.py except
    `sense_range` is now a parameter instead of always CAMERA_SENSE_RANGE --
    play_actor_embodied.py calls this once per step with a longer range so
    the same clustering doubles as candidate-object discovery, not just
    close-range avoidance."""
    renderer.update_scene(data, camera=cam_id)
    renderer.enable_depth_rendering()
    depth = renderer.render()
    renderer.disable_depth_rendering()

    cam_pos = data.cam_xpos[cam_id].copy()
    cam_rot = data.cam_xmat[cam_id].reshape(3, 3).copy()

    pts = depth_to_world_points(
        depth, cam_pos, cam_rot, focal_px,
        min_range=CAMERA_MIN_RANGE, max_range=sense_range, stride=2,
    )
    if pts.shape[0] == 0:
        return []

    on_obstacle = (pts[:, 2] > GROUND_Z_MIN) & (pts[:, 2] < GROUND_Z_MAX)
    candidate_xy = pts[on_obstacle, :2]
    return cluster_xy(candidate_xy, OBSTACLE_CLUSTER_RADIUS)


def modified_apf_heading(robot_xy, target_xy, obstacle_xy_list, obstacle_radius,
                          kS=APF_KS, Z=APF_Z, M=APF_M, G0=APF_G0):
    """Modified-APF desired heading. Identical to play_actor.py's version;
    obstacle_radius is now a parameter instead of a module import since the
    target-following controller may want a different radius per obstacle
    class later (e.g. a person vs. a chair leg)."""
    rx, ry = robot_xy
    tx, ty = target_xy

    dx, dy = (tx - rx), (ty - ry)
    RA = max(np.hypot(dx, dy), 1e-6)
    theta = np.arctan2(dy, dx)

    FA = kS * RA
    Fx = FA * np.cos(theta)
    Fy = FA * np.sin(theta)

    for ox, oy in obstacle_xy_list:
        odx, ody = (rx - ox), (ry - oy)
        RR = max(np.hypot(odx, ody) - obstacle_radius, 0.05)
        if RR > G0:
            continue
        phi = np.arctan2(ody, odx)

        FR1 = (1.0 / RR - 1.0 / G0) * (RA**M) / (RR**3)
        FR2 = (1.0 / RR - 1.0 / G0) ** 2 * (RA**M)
        FR = Z * FR1 + M * Z * FR2

        Fx += FR * np.cos(phi)
        Fy += FR * np.sin(phi)

    return np.arctan2(Fy, Fx)
