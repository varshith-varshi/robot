# Clustered obstacle centroids in the world XY plane, at whatever sense_range
# the caller asked perception_node for. Deliberately 2D + untyped (no class
# label) -- see perception_utils.perceive_obstacles's docstring: obstacle
# avoidance doesn't need to know *what* something is, only where it is.

std_msgs/Header header
geometry_msgs/Point[] centroids
float32 radius              # clustering/inflation radius used to produce these,
                              # so the navigator's APF and the world model's
                              # costmap inflation stay consistent with whatever
                              # produced this specific message
