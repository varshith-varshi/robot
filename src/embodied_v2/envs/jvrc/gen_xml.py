import os
import sys

from dm_control import mjcf

import models

JVRC_DESCRIPTION_PATH = os.path.join(os.path.dirname(models.__file__), "jvrc_mj_description/xml/scene.xml")

WAIST_JOINTS = ["WAIST_Y", "WAIST_P", "WAIST_R"]
HEAD_JOINTS = ["NECK_Y", "NECK_R", "NECK_P"]
HAND_JOINTS = [
    "R_UTHUMB",
    "R_LTHUMB",
    "R_UINDEX",
    "R_LINDEX",
    "R_ULITTLE",
    "R_LLITTLE",
    "L_UTHUMB",
    "L_LTHUMB",
    "L_UINDEX",
    "L_LINDEX",
    "L_ULITTLE",
    "L_LLITTLE",
]
ARM_JOINTS = [
    "R_SHOULDER_P",
    "R_SHOULDER_R",
    "R_SHOULDER_Y",
    "R_ELBOW_P",
    "R_ELBOW_Y",
    "R_WRIST_R",
    "R_WRIST_Y",
    "L_SHOULDER_P",
    "L_SHOULDER_R",
    "L_SHOULDER_Y",
    "L_ELBOW_P",
    "L_ELBOW_Y",
    "L_WRIST_R",
    "L_WRIST_Y",
]
LEG_JOINTS = [
    "R_HIP_P",
    "R_HIP_R",
    "R_HIP_Y",
    "R_KNEE",
    "R_ANKLE_R",
    "R_ANKLE_P",
    "L_HIP_P",
    "L_HIP_R",
    "L_HIP_Y",
    "L_KNEE",
    "L_ANKLE_R",
    "L_ANKLE_P",
]

# Name of the egocentric (first-person) camera attached to the torso body.
EGOCENTRIC_CAMERA_NAME = "egocentric"
EGOCENTRIC_FOVY_DEG = 75  # vertical field of view, degrees -- shared with play_actor.py's depth-camera perception math
# Torso/root body the egocentric camera is mounted on. See the camera block
# below and play_actor.py's update_egocentric_camera_pose() for why mounting
# here (plus a runtime yaw-only orientation override) is what actually kills
# tilt -- the body choice alone doesn't do it, see that block for why.
EGOCENTRIC_CAMERA_BODY = "PELVIS_S"

# ===========================================================================
# HOME INTERIOR SCENE
# ===========================================================================
# Layout (top-down, metres, robot starts at origin facing +x):
#
#   +Y
#   |   [BEDROOM]  |  [LIVING ROOM]  |  [HALLWAY]
#   |   x=0..5     |  x=5..10        |  robot @ (0,0)
#   +X ----> kitchen x=10..15, dining x=5..10 south side
#
# Outer walls form a 12 x 8 m house. Internal walls divide rooms.
# Robot spawns in the hallway at (0,0). Goal is the dining table area.

HOUSE_W  = 12.0   # x extent
HOUSE_D  = 8.0    # y extent
WALL_H   = 2.5    # wall height half-size (total = 5 m)
WALL_T   = 0.1    # wall half-thickness

# Goal is the dining table area (local 7.5,1.8 → world 5.5,-0.2 with OX=-2,OY=-2)
GOAL_XY  = (5.5, -0.2)
GOAL_MARKER_NAME = "goal_marker"

# Wall colour: warm off-white
_WALL_RGBA  = "0.93 0.89 0.82 1"
# Floor colour handled by groundplane material

# Furniture colours
_WOOD    = "0.55 0.35 0.15 1"
_DARKWOOD= "0.35 0.22 0.08 1"
_SOFA    = "0.28 0.45 0.65 1"
_CUSHION = "0.85 0.82 0.78 1"
_TV      = "0.10 0.10 0.10 1"
_BED     = "0.75 0.75 0.85 1"
_BOTTLE  = "0.1 0.5 0.8 1"
_COUNTER = "0.80 0.78 0.72 1"

# Semantic target objects — world coords = local + (OX, OY) = local + (-2, -2)
TARGET_OBJECTS = {
    "target_bottle_0": {"class": "bottle", "xy": (5.5, -0.2)},
    "target_chair_0":  {"class": "chair",  "xy": (5.5,  0.9)},
}
BOTTLE_RADIUS, BOTTLE_HEIGHT = 0.04, 0.22
CHAIR_SEAT_SIZE  = (0.22, 0.22, 0.03)
CHAIR_LEG_SIZE   = (0.02, 0.02, 0.20)

def builder(export_path, config):
    print("Modifying XML model...")
    mjcf_model = mjcf.from_path(JVRC_DESCRIPTION_PATH)

    mjcf_model.model = "jvrc"

    # set njmax and nconmax
    mjcf_model.size.njmax = -1
    mjcf_model.size.nconmax = -1
    mjcf_model.statistic.meansize = 0.1
    mjcf_model.statistic.meanmass = 2

    # modify skybox
    for tx in mjcf_model.asset.texture:
        if tx.type == "skybox":
            tx.rgb1 = "1 1 1"
            tx.rgb2 = "1 1 1"

    # remove all collisions
    mjcf_model.contact.remove()

    # remove actuators except for leg joints
    for mot in mjcf_model.actuator.motor:
        if mot.joint.name not in LEG_JOINTS:
            mot.remove()

    # remove unused joints
    for joint in WAIST_JOINTS + HEAD_JOINTS + HAND_JOINTS + ARM_JOINTS:
        mjcf_model.find("joint", joint).remove()

    # remove existing equality
    mjcf_model.equality.remove()

    # set arm joints to fixed configuration
    arm_bodies = {
        "R_SHOULDER_P_S": [0, -0.052, 0],
        "R_SHOULDER_R_S": [-0.17, 0, 0],
        "R_ELBOW_P_S": [0, -0.524, 0],
        "L_SHOULDER_P_S": [0, -0.052, 0],
        "L_SHOULDER_R_S": [0.17, 0, 0],
        "L_ELBOW_P_S": [0, -0.524, 0],
    }
    for bname, euler in arm_bodies.items():
        mjcf_model.find("body", bname).euler = euler

    # collision geoms
    collision_geoms = [
        "R_HIP_R_S",
        "R_HIP_Y_S",
        "R_KNEE_S",
        "L_HIP_R_S",
        "L_HIP_Y_S",
        "L_KNEE_S",
    ]

    # remove unused collision geoms
    for body in mjcf_model.worldbody.find_all("body"):
        for idx, geom in enumerate(body.geom):
            geom.name = body.name + "-geom-" + repr(idx)
            if geom.dclass.dclass == "collision":
                if body.name not in collision_geoms:
                    geom.remove()

    # move collision geoms to different group
    mjcf_model.default.default["collision"].geom.group = 3

    # manually create collision geom for feet
    mjcf_model.worldbody.find("body", "R_ANKLE_P_S").add(
        "geom", dclass="collision", size="0.1 0.05 0.01", pos="0.029 0 -0.09778", type="box"
    )
    mjcf_model.worldbody.find("body", "L_ANKLE_P_S").add(
        "geom", dclass="collision", size="0.1 0.05 0.01", pos="0.029 0 -0.09778", type="box"
    )

    # ignore collision
    mjcf_model.contact.add("exclude", body1="R_KNEE_S", body2="R_ANKLE_P_S")
    mjcf_model.contact.add("exclude", body1="L_KNEE_S", body2="L_ANKLE_P_S")

    # remove unused meshes
    meshes = [g.mesh.name for g in mjcf_model.find_all("geom") if g.type == "mesh" or g.type is None]
    for mesh in mjcf_model.find_all("mesh"):
        if mesh.name not in meshes:
            mesh.remove()

    # fix site pos
    mjcf_model.worldbody.find("site", "rf_force").pos = "0.03 0.0 -0.1"
    mjcf_model.worldbody.find("site", "lf_force").pos = "0.03 0.0 -0.1"

    # --- attach an egocentric (first-person) camera to the torso body -----
    # Mounted on EGOCENTRIC_CAMERA_BODY (PELVIS_S, the root/torso body)
    # instead of the head. Note this alone does NOT fix tilt: WAIST_JOINTS
    # and HEAD_JOINTS were already removed above, so the entire upper body
    # -- waist, neck, head, shoulders -- is rigidly welded to PELVIS_S with
    # zero relative motion between them. The head and the torso rotate
    # identically; moving the mount point only changes the camera's
    # translation (and since the torso is closer to the hip joints than the
    # head, the shorter lever arm means less side-to-side/bounce sway here
    # than there would be at head height).
    #
    # The actual "won't tilt" behavior comes from play_actor.py's
    # update_egocentric_camera_pose(), which overwrites this camera's
    # data.cam_xpos/cam_xmat every physics step with a yaw-only pose: the
    # camera tracks PELVIS_S's position and heading, but pitch/roll from the
    # walking gait's sway is discarded every frame. This sidesteps the old
    # fixed-vs-track tradeoff entirely: mode="fixed" (below) inherits the
    # body's full rotation including tilt, while MuJoCo's native mode="track"
    # discards ALL rotation (not just pitch/roll), which would stop the view
    # from panning when the robot turns -- and the turn-then-walk state
    # machine in play_actor.py depends on the camera actually looking the
    # way the robot is currently facing. mode="fixed" here just gives the
    # camera a sane pose before the runtime override takes over (e.g. if
    # something inspects the static XML directly).
    #
    # pos: offset forward (+x) and up (+z) from PELVIS_S's origin, roughly
    # chest/sternum height -- this is also EGOCENTRIC_CAMERA_LOCAL_OFFSET in
    # play_actor.py's override and the two must be kept in sync (or the
    # static XML pose and the runtime pose will visibly disagree on frame 0).
    #
    # xyaxes: assumes the body-local frame follows the common robotics
    # convention x=forward, y=left, z=up (true for PELVIS_S here, same as it
    # was for NECK_P_S). If the rendered view looks backward or sideways
    # instead of forward, rotate by swapping/negating these two 3-vectors
    # (e.g. try "1 0 0  0 0 1" or "0 1 0  0 0 1") until the view faces the
    # direction the robot is walking -- and mirror whatever change you make
    # here into update_egocentric_camera_pose()'s cam_right/cam_up math.
    torso_body = mjcf_model.find("body", EGOCENTRIC_CAMERA_BODY)
    torso_body.add(
        "camera",
        name=EGOCENTRIC_CAMERA_NAME,
        mode="fixed",
        pos="0.1 0 0.5",
        xyaxes="0 -1 0 0 0 1",
        fovy=str(EGOCENTRIC_FOVY_DEG),
    )
    # ------------------------------------------------------------------

    # ===================================================================
    # HOME INTERIOR: walls, furniture, target objects
    # ===================================================================
    def _add_wall(name, cx, cy, cz, sx, sy, sz, rgba=_WALL_RGBA):
        b = mjcf_model.worldbody.add("body", name=name, pos=[cx, cy, cz])
        b.add("geom", name=name+"-g", type="box", size=[sx,sy,sz],
              rgba=rgba, contype="1", conaffinity="1")

    def _add_box(name, cx, cy, cz, sx, sy, sz, rgba=_WOOD):
        b = mjcf_model.worldbody.add("body", name=name, pos=[cx, cy, cz])
        b.add("geom", name=name+"-g", type="box", size=[sx,sy,sz],
              rgba=rgba, contype="0", conaffinity="0")
        return b

    W, D, WH, WT = HOUSE_W, HOUSE_D, WALL_H, WALL_T
    # House origin offset: shifts the entire house so the robot at world (0,0)
    # is 2 m inside the hallway — no more spawning inside a wall.
    OX, OY = -2.0, -2.0   # west wall at OX, south wall at OY

    def p(x, y):
        """Apply house origin offset to a position."""
        return x + OX, y + OY

    # -- Walls intentionally omitted: open floor plan --
    # _add_wall(...) is left defined above (unused) rather than deleted, so
    # reintroducing exterior/interior walls later just means calling it
    # again with the same room-boundary coordinates that used to be here,
    # not re-deriving them from scratch. Every room/furniture/target-object
    # placement below is unchanged and still uses p(x, y) for the same
    # house-origin offset -- rooms remain the same regions in space, just
    # with nothing blocking sightlines or navigation between them anymore.

    # == LIVING ROOM (x 5..10, y 3.5..8) ==
    bx, by = p(7.0, 7.0);   _add_box("sofa_seat",  bx, by, 0.22, 0.90, 0.40, 0.22, _SOFA)
    bx, by = p(7.0, 7.35);  _add_box("sofa_back",  bx, by, 0.55, 0.90, 0.05, 0.35, _SOFA)
    bx, by = p(6.05, 7.0);  _add_box("sofa_larm",  bx, by, 0.38, 0.05, 0.40, 0.38, _SOFA)
    bx, by = p(7.95, 7.0);  _add_box("sofa_rarm",  bx, by, 0.38, 0.05, 0.40, 0.38, _SOFA)
    bx, by = p(7.0, 5.8);   _add_box("coffee_top", bx, by, 0.40, 0.55, 0.28, 0.03, _DARKWOOD)
    for li, (lox, loy) in enumerate([(-.5,-.25),(.5,-.25),(-.5,.25),(.5,.25)]):
        bx, by = p(7.0+lox, 5.8+loy)
        _add_box(f"coffee_leg{li}", bx, by, 0.19, 0.04, 0.04, 0.19, _DARKWOOD)
    bx, by = p(7.0, 4.1);   _add_box("tv_stand",  bx, by, 0.25, 0.80, 0.22, 0.25, _DARKWOOD)
    bx, by = p(7.0, 4.15);  _add_box("tv_panel",  bx, by, 0.85, 0.65, 0.03, 0.40, _TV)

    # == DINING ROOM (x 5..10, y -2..1.5 in world = 0..3.5 in local) ==
    bx, by = p(7.5, 1.8);  _add_box("dining_top",  bx, by, 0.76, 0.80, 0.45, 0.04, _WOOD)
    for li, (lox, loy) in enumerate([(-0.75,-0.4),(0.75,-0.4),(-0.75,0.4),(0.75,0.4)]):
        bx, by = p(7.5+lox, 1.8+loy)
        _add_box(f"dining_leg{li}", bx, by, 0.36, 0.04, 0.04, 0.36, _WOOD)
    for ci, (cx, cy) in enumerate([(7.5,0.7),(7.5,2.9),(6.2,1.8),(8.8,1.8)]):
        cname = f"dchair_{ci}"
        bx, by = p(cx, cy)
        sz = CHAIR_LEG_SIZE[2] * 2
        _add_box(cname+"_seat", bx, by, sz+CHAIR_SEAT_SIZE[2], *CHAIR_SEAT_SIZE, _WOOD)
        for li, (lox, loy) in enumerate([(0.18,0.18),(0.18,-0.18),(-0.18,0.18),(-0.18,-0.18)]):
            _add_box(f"{cname}_leg{li}", bx+lox, by+loy, CHAIR_LEG_SIZE[2], *CHAIR_LEG_SIZE, _WOOD)

    # == BEDROOM (x -2..3 world = 0..5 local) ==
    bx, by = p(2.5, 5.5);  _add_box("bed_frame",    bx, by, 0.20, 1.0,  1.2,  0.20, _DARKWOOD)
    bx, by = p(2.5, 5.5);  _add_box("bed_mattress", bx, by, 0.45, 0.95, 1.15, 0.22, _BED)
    bx, by = p(2.5, 6.4);  _add_box("bed_pillow",   bx, by, 0.72, 0.50, 0.18, 0.08, _CUSHION)
    bx, by = p(2.5, 6.65); _add_box("bed_head",     bx, by, 0.65, 1.0,  0.05, 0.45, _DARKWOOD)
    bx, by = p(1.1, 6.2);  _add_box("bedside_top",  bx, by, 0.55, 0.22, 0.22, 0.03, _WOOD)
    for li, (lox, loy) in enumerate([(-0.18,-0.18),(0.18,-0.18),(-0.18,0.18),(0.18,0.18)]):
        bx, by = p(1.1+lox, 6.2+loy)
        _add_box(f"bedside_leg{li}", bx, by, 0.26, 0.03, 0.03, 0.26, _WOOD)

    # == KITCHEN (x 8..10 world) ==
    bx, by = p(11.0, 4.0); _add_box("kitchen_counter",    bx, by, 0.45, 0.90, 3.50, 0.45, _COUNTER)
    bx, by = p(11.0, 4.0); _add_box("kitchen_countertop", bx, by, 0.93, 0.92, 3.52, 0.03, _DARKWOOD)
    bx, by = p(11.0, 2.0); _add_box("microwave",          bx, by, 1.15, 0.22, 0.18, 0.15, _TV)

    # == HALLWAY — robot spawns at (0,0), 2 m from any wall ==
    bx, by = p(0.8, 1.5);  _add_box("shoe_rack", bx, by, 0.20, 0.30, 0.15, 0.20, _DARKWOOD)

    # ===================================================================
    # Goal marker (glowing green sphere above dining table)
    # ===================================================================
    goal_body = mjcf_model.worldbody.add(
        "body", name=GOAL_MARKER_NAME, mocap="true",
        pos=[GOAL_XY[0], GOAL_XY[1], 0.90]
    )
    goal_body.add(
        "geom", name=GOAL_MARKER_NAME+"-geom",
        type="sphere", size=[0.10],
        rgba="0.2 0.9 0.2 0.6",
        contype="0", conaffinity="0",
    )

    # ===================================================================
    # Semantic target objects
    # ===================================================================
    for name, spec in TARGET_OBJECTS.items():
        ox, oy = spec["xy"]
        cls = spec["class"]
        if cls == "bottle":
            # Bottle on dining table surface (z = table_top + bottle half-height)
            bz = 0.80 + BOTTLE_HEIGHT / 2
            body = mjcf_model.worldbody.add("body", name=name, pos=[ox, oy, bz])
            body.add("geom", name=name+"-geom", type="cylinder",
                     size=[BOTTLE_RADIUS, BOTTLE_HEIGHT/2],
                     rgba=_BOTTLE, contype="0", conaffinity="0")
        elif cls == "chair":
            body = mjcf_model.worldbody.add("body", name=name, pos=[ox, oy, 0])
            sz = CHAIR_LEG_SIZE[2] * 2
            body.add("geom", name=name+"-seat-geom", type="box",
                     size=list(CHAIR_SEAT_SIZE), pos=[0, 0, sz+CHAIR_SEAT_SIZE[2]],
                     rgba=_WOOD, contype="0", conaffinity="0")
            for li, (lox, loy) in enumerate([(0.18,0.18),(0.18,-0.18),(-0.18,0.18),(-0.18,-0.18)]):
                body.add("geom", name=f"{name}-leg{li}-geom", type="box",
                         size=list(CHAIR_LEG_SIZE), pos=[lox, loy, CHAIR_LEG_SIZE[2]],
                         rgba=_WOOD, contype="0", conaffinity="0")


    # wrap floor geom in a body
    mjcf_model.find("geom", "floor").remove()
    mjcf_model.worldbody.add("body", name="floor")
    mjcf_model.find("body", "floor").add("geom", name="floor", type="plane", size="0 0 0.25", material="groundplane")

    # export model
    mjcf.export_with_assets(mjcf_model, out_dir=export_path, precision=5)
    path_to_xml = os.path.join(export_path, mjcf_model.model + ".xml")
    print("Exporting XML model to ", path_to_xml)
    return


if __name__ == "__main__":
    builder(sys.argv[1], config={})
