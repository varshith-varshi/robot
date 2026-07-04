// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from embodied_interfaces:srv/ParseInstruction.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/srv/parse_instruction.h"


#ifndef EMBODIED_INTERFACES__SRV__DETAIL__PARSE_INSTRUCTION__STRUCT_H_
#define EMBODIED_INTERFACES__SRV__DETAIL__PARSE_INSTRUCTION__STRUCT_H_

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
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/ParseInstruction in the package embodied_interfaces.
typedef struct embodied_interfaces__srv__ParseInstruction_Request
{
  rosidl_runtime_c__String instruction;
} embodied_interfaces__srv__ParseInstruction_Request;

// Struct for a sequence of embodied_interfaces__srv__ParseInstruction_Request.
typedef struct embodied_interfaces__srv__ParseInstruction_Request__Sequence
{
  embodied_interfaces__srv__ParseInstruction_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__srv__ParseInstruction_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"
// Member 'task'
#include "embodied_interfaces/msg/detail/task_spec__struct.h"

/// Struct defined in srv/ParseInstruction in the package embodied_interfaces.
typedef struct embodied_interfaces__srv__ParseInstruction_Response
{
  bool success;
  /// error detail if success == False
  rosidl_runtime_c__String message;
  embodied_interfaces__msg__TaskSpec task;
} embodied_interfaces__srv__ParseInstruction_Response;

// Struct for a sequence of embodied_interfaces__srv__ParseInstruction_Response.
typedef struct embodied_interfaces__srv__ParseInstruction_Response__Sequence
{
  embodied_interfaces__srv__ParseInstruction_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__srv__ParseInstruction_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  embodied_interfaces__srv__ParseInstruction_Event__request__MAX_SIZE = 1
};
// response
enum
{
  embodied_interfaces__srv__ParseInstruction_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/ParseInstruction in the package embodied_interfaces.
typedef struct embodied_interfaces__srv__ParseInstruction_Event
{
  service_msgs__msg__ServiceEventInfo info;
  embodied_interfaces__srv__ParseInstruction_Request__Sequence request;
  embodied_interfaces__srv__ParseInstruction_Response__Sequence response;
} embodied_interfaces__srv__ParseInstruction_Event;

// Struct for a sequence of embodied_interfaces__srv__ParseInstruction_Event.
typedef struct embodied_interfaces__srv__ParseInstruction_Event__Sequence
{
  embodied_interfaces__srv__ParseInstruction_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__srv__ParseInstruction_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // EMBODIED_INTERFACES__SRV__DETAIL__PARSE_INSTRUCTION__STRUCT_H_
