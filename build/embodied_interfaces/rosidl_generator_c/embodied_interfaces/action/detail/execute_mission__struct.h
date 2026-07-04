// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from embodied_interfaces:action/ExecuteMission.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/action/execute_mission.h"


#ifndef EMBODIED_INTERFACES__ACTION__DETAIL__EXECUTE_MISSION__STRUCT_H_
#define EMBODIED_INTERFACES__ACTION__DETAIL__EXECUTE_MISSION__STRUCT_H_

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

/// Struct defined in action/ExecuteMission in the package embodied_interfaces.
typedef struct embodied_interfaces__action__ExecuteMission_Goal
{
  rosidl_runtime_c__String instruction;
} embodied_interfaces__action__ExecuteMission_Goal;

// Struct for a sequence of embodied_interfaces__action__ExecuteMission_Goal.
typedef struct embodied_interfaces__action__ExecuteMission_Goal__Sequence
{
  embodied_interfaces__action__ExecuteMission_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__ExecuteMission_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"
// Member 'task'
#include "embodied_interfaces/msg/detail/task_spec__struct.h"

/// Struct defined in action/ExecuteMission in the package embodied_interfaces.
typedef struct embodied_interfaces__action__ExecuteMission_Result
{
  bool success;
  rosidl_runtime_c__String message;
  /// echoed back for logging/replay
  embodied_interfaces__msg__TaskSpec task;
} embodied_interfaces__action__ExecuteMission_Result;

// Struct for a sequence of embodied_interfaces__action__ExecuteMission_Result.
typedef struct embodied_interfaces__action__ExecuteMission_Result__Sequence
{
  embodied_interfaces__action__ExecuteMission_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__ExecuteMission_Result__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'state'
// Member 'status_text'
// already included above
// #include "rosidl_runtime_c/string.h"
// Member 'last_known_target_xy'
#include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in action/ExecuteMission in the package embodied_interfaces.
typedef struct embodied_interfaces__action__ExecuteMission_Feedback
{
  /// "PLANNING" | "SCAN" | "INVESTIGATE" | "APPROACH"
  /// | "ARRIVED" | "EXECUTING_ACTION" | "DONE" | "FAILED"
  rosidl_runtime_c__String state;
  rosidl_runtime_c__String status_text;
  geometry_msgs__msg__Point last_known_target_xy;
} embodied_interfaces__action__ExecuteMission_Feedback;

// Struct for a sequence of embodied_interfaces__action__ExecuteMission_Feedback.
typedef struct embodied_interfaces__action__ExecuteMission_Feedback__Sequence
{
  embodied_interfaces__action__ExecuteMission_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__ExecuteMission_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "embodied_interfaces/action/detail/execute_mission__struct.h"

/// Struct defined in action/ExecuteMission in the package embodied_interfaces.
typedef struct embodied_interfaces__action__ExecuteMission_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  embodied_interfaces__action__ExecuteMission_Goal goal;
} embodied_interfaces__action__ExecuteMission_SendGoal_Request;

// Struct for a sequence of embodied_interfaces__action__ExecuteMission_SendGoal_Request.
typedef struct embodied_interfaces__action__ExecuteMission_SendGoal_Request__Sequence
{
  embodied_interfaces__action__ExecuteMission_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__ExecuteMission_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/ExecuteMission in the package embodied_interfaces.
typedef struct embodied_interfaces__action__ExecuteMission_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} embodied_interfaces__action__ExecuteMission_SendGoal_Response;

// Struct for a sequence of embodied_interfaces__action__ExecuteMission_SendGoal_Response.
typedef struct embodied_interfaces__action__ExecuteMission_SendGoal_Response__Sequence
{
  embodied_interfaces__action__ExecuteMission_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__ExecuteMission_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  embodied_interfaces__action__ExecuteMission_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  embodied_interfaces__action__ExecuteMission_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/ExecuteMission in the package embodied_interfaces.
typedef struct embodied_interfaces__action__ExecuteMission_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  embodied_interfaces__action__ExecuteMission_SendGoal_Request__Sequence request;
  embodied_interfaces__action__ExecuteMission_SendGoal_Response__Sequence response;
} embodied_interfaces__action__ExecuteMission_SendGoal_Event;

// Struct for a sequence of embodied_interfaces__action__ExecuteMission_SendGoal_Event.
typedef struct embodied_interfaces__action__ExecuteMission_SendGoal_Event__Sequence
{
  embodied_interfaces__action__ExecuteMission_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__ExecuteMission_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/ExecuteMission in the package embodied_interfaces.
typedef struct embodied_interfaces__action__ExecuteMission_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} embodied_interfaces__action__ExecuteMission_GetResult_Request;

// Struct for a sequence of embodied_interfaces__action__ExecuteMission_GetResult_Request.
typedef struct embodied_interfaces__action__ExecuteMission_GetResult_Request__Sequence
{
  embodied_interfaces__action__ExecuteMission_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__ExecuteMission_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "embodied_interfaces/action/detail/execute_mission__struct.h"

/// Struct defined in action/ExecuteMission in the package embodied_interfaces.
typedef struct embodied_interfaces__action__ExecuteMission_GetResult_Response
{
  int8_t status;
  embodied_interfaces__action__ExecuteMission_Result result;
} embodied_interfaces__action__ExecuteMission_GetResult_Response;

// Struct for a sequence of embodied_interfaces__action__ExecuteMission_GetResult_Response.
typedef struct embodied_interfaces__action__ExecuteMission_GetResult_Response__Sequence
{
  embodied_interfaces__action__ExecuteMission_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__ExecuteMission_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  embodied_interfaces__action__ExecuteMission_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  embodied_interfaces__action__ExecuteMission_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/ExecuteMission in the package embodied_interfaces.
typedef struct embodied_interfaces__action__ExecuteMission_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  embodied_interfaces__action__ExecuteMission_GetResult_Request__Sequence request;
  embodied_interfaces__action__ExecuteMission_GetResult_Response__Sequence response;
} embodied_interfaces__action__ExecuteMission_GetResult_Event;

// Struct for a sequence of embodied_interfaces__action__ExecuteMission_GetResult_Event.
typedef struct embodied_interfaces__action__ExecuteMission_GetResult_Event__Sequence
{
  embodied_interfaces__action__ExecuteMission_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__ExecuteMission_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "embodied_interfaces/action/detail/execute_mission__struct.h"

/// Struct defined in action/ExecuteMission in the package embodied_interfaces.
typedef struct embodied_interfaces__action__ExecuteMission_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  embodied_interfaces__action__ExecuteMission_Feedback feedback;
} embodied_interfaces__action__ExecuteMission_FeedbackMessage;

// Struct for a sequence of embodied_interfaces__action__ExecuteMission_FeedbackMessage.
typedef struct embodied_interfaces__action__ExecuteMission_FeedbackMessage__Sequence
{
  embodied_interfaces__action__ExecuteMission_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__action__ExecuteMission_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // EMBODIED_INTERFACES__ACTION__DETAIL__EXECUTE_MISSION__STRUCT_H_
