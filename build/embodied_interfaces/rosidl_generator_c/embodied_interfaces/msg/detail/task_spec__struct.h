// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from embodied_interfaces:msg/TaskSpec.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/msg/task_spec.h"


#ifndef EMBODIED_INTERFACES__MSG__DETAIL__TASK_SPEC__STRUCT_H_
#define EMBODIED_INTERFACES__MSG__DETAIL__TASK_SPEC__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'instruction'
// Member 'target_class'
// Member 'action'
// Member 'attribute'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/TaskSpec in the package embodied_interfaces.
/**
  * Structured task, one-shot output of task_planner_node -- mirrors
  * llm_task_planner.py's parse_instruction() dict exactly, just typed.
 */
typedef struct embodied_interfaces__msg__TaskSpec
{
  /// original operator text, kept for logging/replay
  rosidl_runtime_c__String instruction;
  /// must be in the shared object-class vocabulary
  rosidl_runtime_c__String target_class;
  /// "go_to" | "inspect" | "find"
  rosidl_runtime_c__String action;
  /// "" if none
  rosidl_runtime_c__String attribute;
  /// False if this came from the offline fallback parser --
  /// executor/logging should treat that as lower-trust
  bool from_llm;
} embodied_interfaces__msg__TaskSpec;

// Struct for a sequence of embodied_interfaces__msg__TaskSpec.
typedef struct embodied_interfaces__msg__TaskSpec__Sequence
{
  embodied_interfaces__msg__TaskSpec * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__msg__TaskSpec__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // EMBODIED_INTERFACES__MSG__DETAIL__TASK_SPEC__STRUCT_H_
