// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from embodied_interfaces:msg/ObstacleArray.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "embodied_interfaces/msg/detail/obstacle_array__rosidl_typesupport_introspection_c.h"
#include "embodied_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "embodied_interfaces/msg/detail/obstacle_array__functions.h"
#include "embodied_interfaces/msg/detail/obstacle_array__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `centroids`
#include "geometry_msgs/msg/point.h"
// Member `centroids`
#include "geometry_msgs/msg/detail/point__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  embodied_interfaces__msg__ObstacleArray__init(message_memory);
}

void embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_fini_function(void * message_memory)
{
  embodied_interfaces__msg__ObstacleArray__fini(message_memory);
}

size_t embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__size_function__ObstacleArray__centroids(
  const void * untyped_member)
{
  const geometry_msgs__msg__Point__Sequence * member =
    (const geometry_msgs__msg__Point__Sequence *)(untyped_member);
  return member->size;
}

const void * embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__get_const_function__ObstacleArray__centroids(
  const void * untyped_member, size_t index)
{
  const geometry_msgs__msg__Point__Sequence * member =
    (const geometry_msgs__msg__Point__Sequence *)(untyped_member);
  return &member->data[index];
}

void * embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__get_function__ObstacleArray__centroids(
  void * untyped_member, size_t index)
{
  geometry_msgs__msg__Point__Sequence * member =
    (geometry_msgs__msg__Point__Sequence *)(untyped_member);
  return &member->data[index];
}

void embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__fetch_function__ObstacleArray__centroids(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const geometry_msgs__msg__Point * item =
    ((const geometry_msgs__msg__Point *)
    embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__get_const_function__ObstacleArray__centroids(untyped_member, index));
  geometry_msgs__msg__Point * value =
    (geometry_msgs__msg__Point *)(untyped_value);
  *value = *item;
}

void embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__assign_function__ObstacleArray__centroids(
  void * untyped_member, size_t index, const void * untyped_value)
{
  geometry_msgs__msg__Point * item =
    ((geometry_msgs__msg__Point *)
    embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__get_function__ObstacleArray__centroids(untyped_member, index));
  const geometry_msgs__msg__Point * value =
    (const geometry_msgs__msg__Point *)(untyped_value);
  *item = *value;
}

bool embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__resize_function__ObstacleArray__centroids(
  void * untyped_member, size_t size)
{
  geometry_msgs__msg__Point__Sequence * member =
    (geometry_msgs__msg__Point__Sequence *)(untyped_member);
  geometry_msgs__msg__Point__Sequence__fini(member);
  return geometry_msgs__msg__Point__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_message_member_array[3] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__msg__ObstacleArray, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "centroids",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__msg__ObstacleArray, centroids),  // bytes offset in struct
    NULL,  // default value
    embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__size_function__ObstacleArray__centroids,  // size() function pointer
    embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__get_const_function__ObstacleArray__centroids,  // get_const(index) function pointer
    embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__get_function__ObstacleArray__centroids,  // get(index) function pointer
    embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__fetch_function__ObstacleArray__centroids,  // fetch(index, &value) function pointer
    embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__assign_function__ObstacleArray__centroids,  // assign(index, value) function pointer
    embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__resize_function__ObstacleArray__centroids  // resize(index) function pointer
  },
  {
    "radius",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__msg__ObstacleArray, radius),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_message_members = {
  "embodied_interfaces__msg",  // message namespace
  "ObstacleArray",  // message name
  3,  // number of fields
  sizeof(embodied_interfaces__msg__ObstacleArray),
  false,  // has_any_key_member_
  embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_message_member_array,  // message members
  embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_init_function,  // function to initialize message memory (memory has to be allocated)
  embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_message_type_support_handle = {
  0,
  &embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_message_members,
  get_message_typesupport_handle_function,
  &embodied_interfaces__msg__ObstacleArray__get_type_hash,
  &embodied_interfaces__msg__ObstacleArray__get_type_description,
  &embodied_interfaces__msg__ObstacleArray__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_embodied_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, msg, ObstacleArray)() {
  embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Point)();
  if (!embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_message_type_support_handle.typesupport_identifier) {
    embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &embodied_interfaces__msg__ObstacleArray__rosidl_typesupport_introspection_c__ObstacleArray_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
