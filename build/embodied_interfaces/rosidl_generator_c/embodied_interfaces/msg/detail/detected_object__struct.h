// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from embodied_interfaces:msg/DetectedObject.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/msg/detected_object.h"


#ifndef EMBODIED_INTERFACES__MSG__DETAIL__DETECTED_OBJECT__STRUCT_H_
#define EMBODIED_INTERFACES__MSG__DETAIL__DETECTED_OBJECT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'class_name'
// Member 'attribute'
// Member 'source'
#include "rosidl_runtime_c/string.h"
// Member 'position'
#include "geometry_msgs/msg/detail/point__struct.h"
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in msg/DetectedObject in the package embodied_interfaces.
/**
  * A single semantic detection, already back-projected into world coordinates.
  * This is the unit the whole perception -> world-model -> executor chain
  * passes around; nothing downstream of perception_node touches pixels again.
 */
typedef struct embodied_interfaces__msg__DetectedObject
{
  /// lowercase COCO-style class, e.g. "bottle"
  rosidl_runtime_c__String class_name;
  /// free-text attribute from the LLM parse, "" if none
  rosidl_runtime_c__String attribute;
  /// detector confidence, [0, 1]
  float confidence;
  /// world-frame (x, y, 0.0) estimate
  geometry_msgs__msg__Point position;
  /// x1 y1 x2 y2, image pixels, for debug overlays only
  float bbox[4];
  /// sensor time this detection came from
  builtin_interfaces__msg__Time stamp;
  /// "vision" or "ground_truth" -- see object_detector.py's
  /// ground_truth_* docstrings for why this must be tracked
  /// explicitly and never silently defaulted.
  rosidl_runtime_c__String source;
} embodied_interfaces__msg__DetectedObject;

// Struct for a sequence of embodied_interfaces__msg__DetectedObject.
typedef struct embodied_interfaces__msg__DetectedObject__Sequence
{
  embodied_interfaces__msg__DetectedObject * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__msg__DetectedObject__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // EMBODIED_INTERFACES__MSG__DETAIL__DETECTED_OBJECT__STRUCT_H_
