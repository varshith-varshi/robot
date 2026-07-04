// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from embodied_interfaces:msg/ObstacleArray.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/msg/obstacle_array.h"


#ifndef EMBODIED_INTERFACES__MSG__DETAIL__OBSTACLE_ARRAY__STRUCT_H_
#define EMBODIED_INTERFACES__MSG__DETAIL__OBSTACLE_ARRAY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'centroids'
#include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in msg/ObstacleArray in the package embodied_interfaces.
/**
  * Clustered obstacle centroids in the world XY plane, at whatever sense_range
  * the caller asked perception_node for. Deliberately 2D + untyped (no class
  * label) -- see perception_utils.perceive_obstacles's docstring: obstacle
  * avoidance doesn't need to know *what* something is, only where it is.
 */
typedef struct embodied_interfaces__msg__ObstacleArray
{
  std_msgs__msg__Header header;
  geometry_msgs__msg__Point__Sequence centroids;
  /// clustering/inflation radius used to produce these,
  /// so the navigator's APF and the world model's
  /// costmap inflation stay consistent with whatever
  /// produced this specific message
  float radius;
} embodied_interfaces__msg__ObstacleArray;

// Struct for a sequence of embodied_interfaces__msg__ObstacleArray.
typedef struct embodied_interfaces__msg__ObstacleArray__Sequence
{
  embodied_interfaces__msg__ObstacleArray * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__msg__ObstacleArray__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // EMBODIED_INTERFACES__MSG__DETAIL__OBSTACLE_ARRAY__STRUCT_H_
