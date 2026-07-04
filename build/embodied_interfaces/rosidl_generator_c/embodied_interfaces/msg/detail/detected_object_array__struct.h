// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from embodied_interfaces:msg/DetectedObjectArray.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/msg/detected_object_array.h"


#ifndef EMBODIED_INTERFACES__MSG__DETAIL__DETECTED_OBJECT_ARRAY__STRUCT_H_
#define EMBODIED_INTERFACES__MSG__DETAIL__DETECTED_OBJECT_ARRAY__STRUCT_H_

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
// Member 'objects'
#include "embodied_interfaces/msg/detail/detected_object__struct.h"

/// Struct defined in msg/DetectedObjectArray in the package embodied_interfaces.
typedef struct embodied_interfaces__msg__DetectedObjectArray
{
  std_msgs__msg__Header header;
  embodied_interfaces__msg__DetectedObject__Sequence objects;
} embodied_interfaces__msg__DetectedObjectArray;

// Struct for a sequence of embodied_interfaces__msg__DetectedObjectArray.
typedef struct embodied_interfaces__msg__DetectedObjectArray__Sequence
{
  embodied_interfaces__msg__DetectedObjectArray * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__msg__DetectedObjectArray__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // EMBODIED_INTERFACES__MSG__DETAIL__DETECTED_OBJECT_ARRAY__STRUCT_H_
