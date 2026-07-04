// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from embodied_interfaces:msg/TaskSpec.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "embodied_interfaces/msg/detail/task_spec__rosidl_typesupport_introspection_c.h"
#include "embodied_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "embodied_interfaces/msg/detail/task_spec__functions.h"
#include "embodied_interfaces/msg/detail/task_spec__struct.h"


// Include directives for member types
// Member `instruction`
// Member `target_class`
// Member `action`
// Member `attribute`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void embodied_interfaces__msg__TaskSpec__rosidl_typesupport_introspection_c__TaskSpec_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  embodied_interfaces__msg__TaskSpec__init(message_memory);
}

void embodied_interfaces__msg__TaskSpec__rosidl_typesupport_introspection_c__TaskSpec_fini_function(void * message_memory)
{
  embodied_interfaces__msg__TaskSpec__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember embodied_interfaces__msg__TaskSpec__rosidl_typesupport_introspection_c__TaskSpec_message_member_array[5] = {
  {
    "instruction",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__msg__TaskSpec, instruction),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "target_class",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__msg__TaskSpec, target_class),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "action",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__msg__TaskSpec, action),  // bytes offset in struct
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
    offsetof(embodied_interfaces__msg__TaskSpec, attribute),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "from_llm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(embodied_interfaces__msg__TaskSpec, from_llm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers embodied_interfaces__msg__TaskSpec__rosidl_typesupport_introspection_c__TaskSpec_message_members = {
  "embodied_interfaces__msg",  // message namespace
  "TaskSpec",  // message name
  5,  // number of fields
  sizeof(embodied_interfaces__msg__TaskSpec),
  false,  // has_any_key_member_
  embodied_interfaces__msg__TaskSpec__rosidl_typesupport_introspection_c__TaskSpec_message_member_array,  // message members
  embodied_interfaces__msg__TaskSpec__rosidl_typesupport_introspection_c__TaskSpec_init_function,  // function to initialize message memory (memory has to be allocated)
  embodied_interfaces__msg__TaskSpec__rosidl_typesupport_introspection_c__TaskSpec_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t embodied_interfaces__msg__TaskSpec__rosidl_typesupport_introspection_c__TaskSpec_message_type_support_handle = {
  0,
  &embodied_interfaces__msg__TaskSpec__rosidl_typesupport_introspection_c__TaskSpec_message_members,
  get_message_typesupport_handle_function,
  &embodied_interfaces__msg__TaskSpec__get_type_hash,
  &embodied_interfaces__msg__TaskSpec__get_type_description,
  &embodied_interfaces__msg__TaskSpec__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_embodied_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, embodied_interfaces, msg, TaskSpec)() {
  if (!embodied_interfaces__msg__TaskSpec__rosidl_typesupport_introspection_c__TaskSpec_message_type_support_handle.typesupport_identifier) {
    embodied_interfaces__msg__TaskSpec__rosidl_typesupport_introspection_c__TaskSpec_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &embodied_interfaces__msg__TaskSpec__rosidl_typesupport_introspection_c__TaskSpec_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
