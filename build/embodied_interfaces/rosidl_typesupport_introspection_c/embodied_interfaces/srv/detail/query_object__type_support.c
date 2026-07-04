// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from embodied_interfaces:srv/QueryObject.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "embodied_interfaces/srv/detail/query_object__rosidl_typesupport_introspection_c.h"
#include "embodied_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "embodied_interfaces/srv/detail/query_object__functions.h"
#include "embodied_interfaces/srv/detail/query_object__struct.h"


// Include directives for member types
// Member `target_class`
// Member `attribute`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void embodied_interfaces__srv__QueryObject_Request__rosidl_typesupport_introspection_c__QueryObject_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  embodied_interfaces__srv__QueryObject_Request__init(message_memory);
}

void embodied_interfaces__srv__QueryObject_Request__rosidl_typesupport_introspection_c__QueryObject_Request_fini_function(void * message_memory)
{
  embodied_interfaces__srv__QueryObject_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember embodied_interfaces__srv__QueryObject_Request__rosidl_typesupport_introspection_c__QueryObject_Request_message_member_array[3] = {
  {
    "target_class",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__srv__QueryObject_Request, target_class),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "attribute",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__srv__QueryObject_Request, attribute),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_age_sec",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__srv__QueryObject_Request, max_age_sec),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers embodied_interfaces__srv__QueryObject_Request__rosidl_typesupport_introspection_c__QueryObject_Request_message_members = {
  "embodied_interfaces__srv",  // message namespace
  "QueryObject_Request",  // message name
  3,  // number of fields
  sizeof(embodied_interfaces__srv__QueryObject_Request),
  false,  // has_any_key_member_
  embodied_interfaces__srv__QueryObject_Request__rosidl_typesupport_introspection_c__QueryObject_Request_message_member_array,  // message members
  embodied_interfaces__srv__QueryObject_Request__rosidl_typesupport_introspection_c__QueryObject_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  embodied_interfaces__srv__QueryObject_Request__rosidl_typesupport_introspection_c__QueryObject_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t embodied_interfaces__srv__QueryObject_Request__rosidl_typesupport_introspection_c__QueryObject_Request_message_type_support_handle = {
  0,
  &embodied_interfaces__srv__QueryObject_Request__rosidl_typesupport_introspection_c__QueryObject_Request_message_members,
  get_message_typesupport_handle_function,
  &embodied_interfaces__srv__QueryObject_Request__get_type_hash,
  &embodied_interfaces__srv__QueryObject_Request__get_type_description,
  &embodied_interfaces__srv__QueryObject_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_embodied_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, srv, QueryObject_Request)() {
  if (!embodied_interfaces__srv__QueryObject_Request__rosidl_typesupport_introspection_c__QueryObject_Request_message_type_support_handle.typesupport_identifier) {
    embodied_interfaces__srv__QueryObject_Request__rosidl_typesupport_introspection_c__QueryObject_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &embodied_interfaces__srv__QueryObject_Request__rosidl_typesupport_introspection_c__QueryObject_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "embodied_interfaces/srv/detail/query_object__rosidl_typesupport_introspection_c.h"
// already included above
// #include "embodied_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "embodied_interfaces/srv/detail/query_object__functions.h"
// already included above
// #include "embodied_interfaces/srv/detail/query_object__struct.h"


// Include directives for member types
// Member `match`
#include "embodied_interfaces/msg/detected_object.h"
// Member `match`
#include "embodied_interfaces/msg/detail/detected_object__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  embodied_interfaces__srv__QueryObject_Response__init(message_memory);
}

void embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_fini_function(void * message_memory)
{
  embodied_interfaces__srv__QueryObject_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_message_member_array[2] = {
  {
    "found",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__srv__QueryObject_Response, found),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "match",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__srv__QueryObject_Response, match),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_message_members = {
  "embodied_interfaces__srv",  // message namespace
  "QueryObject_Response",  // message name
  2,  // number of fields
  sizeof(embodied_interfaces__srv__QueryObject_Response),
  false,  // has_any_key_member_
  embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_message_member_array,  // message members
  embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_message_type_support_handle = {
  0,
  &embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_message_members,
  get_message_typesupport_handle_function,
  &embodied_interfaces__srv__QueryObject_Response__get_type_hash,
  &embodied_interfaces__srv__QueryObject_Response__get_type_description,
  &embodied_interfaces__srv__QueryObject_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_embodied_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, srv, QueryObject_Response)() {
  embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, msg, DetectedObject)();
  if (!embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_message_type_support_handle.typesupport_identifier) {
    embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "embodied_interfaces/srv/detail/query_object__rosidl_typesupport_introspection_c.h"
// already included above
// #include "embodied_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "embodied_interfaces/srv/detail/query_object__functions.h"
// already included above
// #include "embodied_interfaces/srv/detail/query_object__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "embodied_interfaces/srv/query_object.h"
// Member `request`
// Member `response`
// already included above
// #include "embodied_interfaces/srv/detail/query_object__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  embodied_interfaces__srv__QueryObject_Event__init(message_memory);
}

void embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_fini_function(void * message_memory)
{
  embodied_interfaces__srv__QueryObject_Event__fini(message_memory);
}

size_t embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__size_function__QueryObject_Event__request(
  const void * untyped_member)
{
  const embodied_interfaces__srv__QueryObject_Request__Sequence * member =
    (const embodied_interfaces__srv__QueryObject_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__get_const_function__QueryObject_Event__request(
  const void * untyped_member, size_t index)
{
  const embodied_interfaces__srv__QueryObject_Request__Sequence * member =
    (const embodied_interfaces__srv__QueryObject_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__get_function__QueryObject_Event__request(
  void * untyped_member, size_t index)
{
  embodied_interfaces__srv__QueryObject_Request__Sequence * member =
    (embodied_interfaces__srv__QueryObject_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__fetch_function__QueryObject_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const embodied_interfaces__srv__QueryObject_Request * item =
    ((const embodied_interfaces__srv__QueryObject_Request *)
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__get_const_function__QueryObject_Event__request(untyped_member, index));
  embodied_interfaces__srv__QueryObject_Request * value =
    (embodied_interfaces__srv__QueryObject_Request *)(untyped_value);
  *value = *item;
}

void embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__assign_function__QueryObject_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  embodied_interfaces__srv__QueryObject_Request * item =
    ((embodied_interfaces__srv__QueryObject_Request *)
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__get_function__QueryObject_Event__request(untyped_member, index));
  const embodied_interfaces__srv__QueryObject_Request * value =
    (const embodied_interfaces__srv__QueryObject_Request *)(untyped_value);
  *item = *value;
}

bool embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__resize_function__QueryObject_Event__request(
  void * untyped_member, size_t size)
{
  embodied_interfaces__srv__QueryObject_Request__Sequence * member =
    (embodied_interfaces__srv__QueryObject_Request__Sequence *)(untyped_member);
  embodied_interfaces__srv__QueryObject_Request__Sequence__fini(member);
  return embodied_interfaces__srv__QueryObject_Request__Sequence__init(member, size);
}

size_t embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__size_function__QueryObject_Event__response(
  const void * untyped_member)
{
  const embodied_interfaces__srv__QueryObject_Response__Sequence * member =
    (const embodied_interfaces__srv__QueryObject_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__get_const_function__QueryObject_Event__response(
  const void * untyped_member, size_t index)
{
  const embodied_interfaces__srv__QueryObject_Response__Sequence * member =
    (const embodied_interfaces__srv__QueryObject_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__get_function__QueryObject_Event__response(
  void * untyped_member, size_t index)
{
  embodied_interfaces__srv__QueryObject_Response__Sequence * member =
    (embodied_interfaces__srv__QueryObject_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__fetch_function__QueryObject_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const embodied_interfaces__srv__QueryObject_Response * item =
    ((const embodied_interfaces__srv__QueryObject_Response *)
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__get_const_function__QueryObject_Event__response(untyped_member, index));
  embodied_interfaces__srv__QueryObject_Response * value =
    (embodied_interfaces__srv__QueryObject_Response *)(untyped_value);
  *value = *item;
}

void embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__assign_function__QueryObject_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  embodied_interfaces__srv__QueryObject_Response * item =
    ((embodied_interfaces__srv__QueryObject_Response *)
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__get_function__QueryObject_Event__response(untyped_member, index));
  const embodied_interfaces__srv__QueryObject_Response * value =
    (const embodied_interfaces__srv__QueryObject_Response *)(untyped_value);
  *item = *value;
}

bool embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__resize_function__QueryObject_Event__response(
  void * untyped_member, size_t size)
{
  embodied_interfaces__srv__QueryObject_Response__Sequence * member =
    (embodied_interfaces__srv__QueryObject_Response__Sequence *)(untyped_member);
  embodied_interfaces__srv__QueryObject_Response__Sequence__fini(member);
  return embodied_interfaces__srv__QueryObject_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__srv__QueryObject_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(embodied_interfaces__srv__QueryObject_Event, request),  // bytes offset in struct
    NULL,  // default value
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__size_function__QueryObject_Event__request,  // size() function pointer
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__get_const_function__QueryObject_Event__request,  // get_const(index) function pointer
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__get_function__QueryObject_Event__request,  // get(index) function pointer
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__fetch_function__QueryObject_Event__request,  // fetch(index, &value) function pointer
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__assign_function__QueryObject_Event__request,  // assign(index, value) function pointer
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__resize_function__QueryObject_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(embodied_interfaces__srv__QueryObject_Event, response),  // bytes offset in struct
    NULL,  // default value
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__size_function__QueryObject_Event__response,  // size() function pointer
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__get_const_function__QueryObject_Event__response,  // get_const(index) function pointer
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__get_function__QueryObject_Event__response,  // get(index) function pointer
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__fetch_function__QueryObject_Event__response,  // fetch(index, &value) function pointer
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__assign_function__QueryObject_Event__response,  // assign(index, value) function pointer
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__resize_function__QueryObject_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_message_members = {
  "embodied_interfaces__srv",  // message namespace
  "QueryObject_Event",  // message name
  3,  // number of fields
  sizeof(embodied_interfaces__srv__QueryObject_Event),
  false,  // has_any_key_member_
  embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_message_member_array,  // message members
  embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_message_type_support_handle = {
  0,
  &embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_message_members,
  get_message_typesupport_handle_function,
  &embodied_interfaces__srv__QueryObject_Event__get_type_hash,
  &embodied_interfaces__srv__QueryObject_Event__get_type_description,
  &embodied_interfaces__srv__QueryObject_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_embodied_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, srv, QueryObject_Event)() {
  embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, srv, QueryObject_Request)();
  embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, srv, QueryObject_Response)();
  if (!embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_message_type_support_handle.typesupport_identifier) {
    embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "embodied_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "embodied_interfaces/srv/detail/query_object__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers embodied_interfaces__srv__detail__query_object__rosidl_typesupport_introspection_c__QueryObject_service_members = {
  "embodied_interfaces__srv",  // service namespace
  "QueryObject",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // embodied_interfaces__srv__detail__query_object__rosidl_typesupport_introspection_c__QueryObject_Request_message_type_support_handle,
  NULL,  // response message
  // embodied_interfaces__srv__detail__query_object__rosidl_typesupport_introspection_c__QueryObject_Response_message_type_support_handle
  NULL  // event_message
  // embodied_interfaces__srv__detail__query_object__rosidl_typesupport_introspection_c__QueryObject_Response_message_type_support_handle
};


static rosidl_service_type_support_t embodied_interfaces__srv__detail__query_object__rosidl_typesupport_introspection_c__QueryObject_service_type_support_handle = {
  0,
  &embodied_interfaces__srv__detail__query_object__rosidl_typesupport_introspection_c__QueryObject_service_members,
  get_service_typesupport_handle_function,
  &embodied_interfaces__srv__QueryObject_Request__rosidl_typesupport_introspection_c__QueryObject_Request_message_type_support_handle,
  &embodied_interfaces__srv__QueryObject_Response__rosidl_typesupport_introspection_c__QueryObject_Response_message_type_support_handle,
  &embodied_interfaces__srv__QueryObject_Event__rosidl_typesupport_introspection_c__QueryObject_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    embodied_interfaces,
    srv,
    QueryObject
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    embodied_interfaces,
    srv,
    QueryObject
  ),
  &embodied_interfaces__srv__QueryObject__get_type_hash,
  &embodied_interfaces__srv__QueryObject__get_type_description,
  &embodied_interfaces__srv__QueryObject__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, srv, QueryObject_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, srv, QueryObject_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, srv, QueryObject_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_embodied_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, srv, QueryObject)(void) {
  if (!embodied_interfaces__srv__detail__query_object__rosidl_typesupport_introspection_c__QueryObject_service_type_support_handle.typesupport_identifier) {
    embodied_interfaces__srv__detail__query_object__rosidl_typesupport_introspection_c__QueryObject_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)embodied_interfaces__srv__detail__query_object__rosidl_typesupport_introspection_c__QueryObject_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, srv, QueryObject_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, srv, QueryObject_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, srv, QueryObject_Event)()->data;
  }

  return &embodied_interfaces__srv__detail__query_object__rosidl_typesupport_introspection_c__QueryObject_service_type_support_handle;
}
