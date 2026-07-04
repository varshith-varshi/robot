// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from embodied_interfaces:msg/DetectedObject.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "embodied_interfaces/msg/detail/detected_object__rosidl_typesupport_introspection_c.h"
#include "embodied_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "embodied_interfaces/msg/detail/detected_object__functions.h"
#include "embodied_interfaces/msg/detail/detected_object__struct.h"


// Include directives for member types
// Member `class_name`
// Member `attribute`
// Member `source`
#include "rosidl_runtime_c/string_functions.h"
// Member `position`
#include "geometry_msgs/msg/point.h"
// Member `position`
#include "geometry_msgs/msg/detail/point__rosidl_typesupport_introspection_c.h"
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  embodied_interfaces__msg__DetectedObject__init(message_memory);
}

void embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_fini_function(void * message_memory)
{
  embodied_interfaces__msg__DetectedObject__fini(message_memory);
}

size_t embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__size_function__DetectedObject__bbox(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__get_const_function__DetectedObject__bbox(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__get_function__DetectedObject__bbox(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__fetch_function__DetectedObject__bbox(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__get_const_function__DetectedObject__bbox(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__assign_function__DetectedObject__bbox(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__get_function__DetectedObject__bbox(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_message_member_array[7] = {
  {
    "class_name",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__msg__DetectedObject, class_name),  // bytes offset in struct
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
    offsetof(embodied_interfaces__msg__DetectedObject, attribute),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "confidence",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__msg__DetectedObject, confidence),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "position",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__msg__DetectedObject, position),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "bbox",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__msg__DetectedObject, bbox),  // bytes offset in struct
    NULL,  // default value
    embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__size_function__DetectedObject__bbox,  // size() function pointer
    embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__get_const_function__DetectedObject__bbox,  // get_const(index) function pointer
    embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__get_function__DetectedObject__bbox,  // get(index) function pointer
    embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__fetch_function__DetectedObject__bbox,  // fetch(index, &value) function pointer
    embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__assign_function__DetectedObject__bbox,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__msg__DetectedObject, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "source",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__msg__DetectedObject, source),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_message_members = {
  "embodied_interfaces__msg",  // message namespace
  "DetectedObject",  // message name
  7,  // number of fields
  sizeof(embodied_interfaces__msg__DetectedObject),
  false,  // has_any_key_member_
  embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_message_member_array,  // message members
  embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_init_function,  // function to initialize message memory (memory has to be allocated)
  embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_message_type_support_handle = {
  0,
  &embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_message_members,
  get_message_typesupport_handle_function,
  &embodied_interfaces__msg__DetectedObject__get_type_hash,
  &embodied_interfaces__msg__DetectedObject__get_type_description,
  &embodied_interfaces__msg__DetectedObject__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_embodied_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, msg, DetectedObject)() {
  embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Point)();
  embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_message_type_support_handle.typesupport_identifier) {
    embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &embodied_interfaces__msg__DetectedObject__rosidl_typesupport_introspection_c__DetectedObject_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
