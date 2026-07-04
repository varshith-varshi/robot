// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from embodied_interfaces:action/NavigateToTarget.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/action/navigate_to_target.h"


#ifndef EMBODIED_INTERFACES__ACTION__DETAIL__NAVIGATE_TO_TARGET__STRUCT_H_
#define EMBODIED_INTERFACES__ACTION__DETAIL__NAVIGATE_TO_TARGET__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'target_xy'
#include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in action/NavigateToTarget in the package embodied_interfaces.
typedef struct embodied_interfaces__action__NavigateToTarget_Goal
{
  geometry_msgs__msg__Point target_xy;
  float stop_distance;
  /// False pins the global path once computed; True
  /// (default expectation) lets fresh obstacles
  /// trigger a full replan mid-execution
  bool allow_replanning;
} embodied_interfaces__action__NavigateToTarget_Goal;

// Struct for a sequence of embodied_interfaces__action__NavigateToTarget_Goal.
typedef struct embodied_interfaces__action__NavigateToTarget_Goal__Sequence
{
  embodied_interfaces__action__NavigateToTarget_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__NavigateToTarget_Goal__Sequence;

// Constants defined in the message

/// Constant 'STATUS_ARRIVED'.
enum
{
  embodied_interfaces__action__NavigateToTarget_Result__STATUS_ARRIVED = 0
};

/// Constant 'STATUS_BLOCKED'.
enum
{
  embodied_interfaces__action__NavigateToTarget_Result__STATUS_BLOCKED = 1
};

/// Constant 'STATUS_ABORTED'.
enum
{
  embodied_interfaces__action__NavigateToTarget_Result__STATUS_ABORTED = 2
};

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/NavigateToTarget in the package embodied_interfaces.
typedef struct embodied_interfaces__action__NavigateToTarget_Result
{
  bool success;
  rosidl_runtime_c__String message;
  uint8_t final_status;
} embodied_interfaces__action__NavigateToTarget_Result;

// Struct for a sequence of embodied_interfaces__action__NavigateToTarget_Result.
typedef struct embodied_interfaces__action__NavigateToTarget_Result__Sequence
{
  embodied_interfaces__action__NavigateToTarget_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__NavigateToTarget_Result__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'current_xy'
// already included above
// #include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in action/NavigateToTarget in the package embodied_interfaces.
typedef struct embodied_interfaces__action__NavigateToTarget_Feedback
{
  geometry_msgs__msg__Point current_xy;
  float distance_remaining;
  /// True on any cycle where a fresh obstacle
  /// forced a new global path -- surfaced so
  /// task_executor_node can log/react to it
  /// rather than replanning being invisible
  bool replanned_this_cycle;
  uint8_t obstacles_in_view;
} embodied_interfaces__action__NavigateToTarget_Feedback;

// Struct for a sequence of embodied_interfaces__action__NavigateToTarget_Feedback.
typedef struct embodied_interfaces__action__NavigateToTarget_Feedback__Sequence
{
  embodied_interfaces__action__NavigateToTarget_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__NavigateToTarget_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "embodied_interfaces/action/detail/navigate_to_target__struct.h"

/// Struct defined in action/NavigateToTarget in the package embodied_interfaces.
typedef struct embodied_interfaces__action__NavigateToTarget_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  embodied_interfaces__action__NavigateToTarget_Goal goal;
} embodied_interfaces__action__NavigateToTarget_SendGoal_Request;

// Struct for a sequence of embodied_interfaces__action__NavigateToTarget_SendGoal_Request.
typedef struct embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence
{
  embodied_interfaces__action__NavigateToTarget_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/NavigateToTarget in the package embodied_interfaces.
typedef struct embodied_interfaces__action__NavigateToTarget_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} embodied_interfaces__action__NavigateToTarget_SendGoal_Response;

// Struct for a sequence of embodied_interfaces__action__NavigateToTarget_SendGoal_Response.
typedef struct embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence
{
  embodied_interfaces__action__NavigateToTarget_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  embodied_interfaces__action__NavigateToTarget_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  embodied_interfaces__action__NavigateToTarget_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/NavigateToTarget in the package embodied_interfaces.
typedef struct embodied_interfaces__action__NavigateToTarget_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence request;
  embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence response;
} embodied_interfaces__action__NavigateToTarget_SendGoal_Event;

// Struct for a sequence of embodied_interfaces__action__NavigateToTarget_SendGoal_Event.
typedef struct embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence
{
  embodied_interfaces__action__NavigateToTarget_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/NavigateToTarget in the package embodied_interfaces.
typedef struct embodied_interfaces__action__NavigateToTarget_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} embodied_interfaces__action__NavigateToTarget_GetResult_Request;

// Struct for a sequence of embodied_interfaces__action__NavigateToTarget_GetResult_Request.
typedef struct embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence
{
  embodied_interfaces__action__NavigateToTarget_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "embodied_interfaces/action/detail/navigate_to_target__struct.h"

/// Struct defined in action/NavigateToTarget in the package embodied_interfaces.
typedef struct embodied_interfaces__action__NavigateToTarget_GetResult_Response
{
  int8_t status;
  embodied_interfaces__action__NavigateToTarget_Result result;
} embodied_interfaces__action__NavigateToTarget_GetResult_Response;

// Struct for a sequence of embodied_interfaces__action__NavigateToTarget_GetResult_Response.
typedef struct embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence
{
  embodied_interfaces__action__NavigateToTarget_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  embodied_interfaces__action__NavigateToTarget_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  embodied_interfaces__action__NavigateToTarget_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/NavigateToTarget in the package embodied_interfaces.
typedef struct embodied_interfaces__action__NavigateToTarget_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence request;
  embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence response;
} embodied_interfaces__action__NavigateToTarget_GetResult_Event;

// Struct for a sequence of embodied_interfaces__action__NavigateToTarget_GetResult_Event.
typedef struct embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence
{
  embodied_interfaces__action__NavigateToTarget_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "embodied_interfaces/action/detail/navigate_to_target__struct.h"

/// Struct defined in action/NavigateToTarget in the package embodied_interfaces.
typedef struct embodied_interfaces__action__NavigateToTarget_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  embodied_interfaces__action__NavigateToTarget_Feedback feedback;
} embodied_interfaces__action__NavigateToTarget_FeedbackMessage;

// Struct for a sequence of embodied_interfaces__action__NavigateToTarget_FeedbackMessage.
typedef struct embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence
{
  embodied_interfaces__action__NavigateToTarget_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // EMBODIED_INTERFACES__ACTION__DETAIL__NAVIGATE_TO_TARGET__STRUCT_H_
