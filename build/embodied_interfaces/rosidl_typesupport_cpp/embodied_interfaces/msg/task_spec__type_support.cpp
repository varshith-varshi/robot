// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from embodied_interfaces:msg/TaskSpec.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "embodied_interfaces/msg/detail/task_spec__functions.h"
#include "embodied_interfaces/msg/detail/task_spec__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace embodied_interfaces
{

namespace msg
{

namespace rosidl_typesupport_cpp
{

typedef struct _TaskSpec_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TaskSpec_type_support_ids_t;

static const _TaskSpec_type_support_ids_t _TaskSpec_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _TaskSpec_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TaskSpec_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TaskSpec_type_support_symbol_names_t _TaskSpec_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, embodied_interfaces, msg, TaskSpec)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, embodied_interfaces, msg, TaskSpec)),
  }
};

typedef struct _TaskSpec_type_support_data_t
{
  void * data[2];
} _TaskSpec_type_support_data_t;

static _TaskSpec_type_support_data_t _TaskSpec_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TaskSpec_message_typesupport_map = {
  2,
  "embodied_interfaces",
  &_TaskSpec_message_typesupport_ids.typesupport_identifier[0],
  &_TaskSpec_message_typesupport_symbol_names.symbol_name[0],
  &_TaskSpec_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TaskSpec_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TaskSpec_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &embodied_interfaces__msg__TaskSpec__get_type_hash,
  &embodied_interfaces__msg__TaskSpec__get_type_description,
  &embodied_interfaces__msg__TaskSpec__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace msg

}  // namespace embodied_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<embodied_interfaces::msg::TaskSpec>()
{
  return &::embodied_interfaces::msg::rosidl_typesupport_cpp::TaskSpec_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, embodied_interfaces, msg, TaskSpec)() {
  return get_message_type_support_handle<embodied_interfaces::msg::TaskSpec>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp
