// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from embodied_interfaces:srv/QueryObject.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/srv/query_object.h"


#ifndef EMBODIED_INTERFACES__SRV__DETAIL__QUERY_OBJECT__STRUCT_H_
#define EMBODIED_INTERFACES__SRV__DETAIL__QUERY_OBJECT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'target_class'
// Member 'attribute'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/QueryObject in the package embodied_interfaces.
typedef struct embodied_interfaces__srv__QueryObject_Request
{
  rosidl_runtime_c__String target_class;
  /// "" to ignore attribute matching
  rosidl_runtime_c__String attribute;
  /// reject matches staler than this; 0 = no limit
  float max_age_sec;
} embodied_interfaces__srv__QueryObject_Request;

// Struct for a sequence of embodied_interfaces__srv__QueryObject_Request.
typedef struct embodied_interfaces__srv__QueryObject_Request__Sequence
{
  embodied_interfaces__srv__QueryObject_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__srv__QueryObject_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'match'
#include "embodied_interfaces/msg/detail/detected_object__struct.h"

/// Struct defined in srv/QueryObject in the package embodied_interfaces.
typedef struct embodied_interfaces__srv__QueryObject_Response
{
  bool found;
  embodied_interfaces__msg__DetectedObject match;
} embodied_interfaces__srv__QueryObject_Response;

// Struct for a sequence of embodied_interfaces__srv__QueryObject_Response.
typedef struct embodied_interfaces__srv__QueryObject_Response__Sequence
{
  embodied_interfaces__srv__QueryObject_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__srv__QueryObject_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  embodied_interfaces__srv__QueryObject_Event__request__MAX_SIZE = 1
};
// response
enum
{
  embodied_interfaces__srv__QueryObject_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/QueryObject in the package embodied_interfaces.
typedef struct embodied_interfaces__srv__QueryObject_Event
{
  service_msgs__msg__ServiceEventInfo info;
  embodied_interfaces__srv__QueryObject_Request__Sequence request;
  embodied_interfaces__srv__QueryObject_Response__Sequence response;
} embodied_interfaces__srv__QueryObject_Event;

// Struct for a sequence of embodied_interfaces__srv__QueryObject_Event.
typedef struct embodied_interfaces__srv__QueryObject_Event__Sequence
{
  embodied_interfaces__srv__QueryObject_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} embodied_interfaces__srv__QueryObject_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // EMBODIED_INTERFACES__SRV__DETAIL__QUERY_OBJECT__STRUCT_H_
