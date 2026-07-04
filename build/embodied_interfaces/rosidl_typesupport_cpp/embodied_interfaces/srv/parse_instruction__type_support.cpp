// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from embodied_interfaces:srv/ParseInstruction.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "embodied_interfaces/srv/detail/parse_instruction__functions.h"
#include "embodied_interfaces/srv/detail/parse_instruction__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace embodied_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ParseInstruction_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ParseInstruction_Request_type_support_ids_t;

static const _ParseInstruction_Request_type_support_ids_t _ParseInstruction_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ParseInstruction_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ParseInstruction_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ParseInstruction_Request_type_support_symbol_names_t _ParseInstruction_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, embodied_interfaces, srv, ParseInstruction_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, embodied_interfaces, srv, ParseInstruction_Request)),
  }
};

typedef struct _ParseInstruction_Request_type_support_data_t
{
  void * data[2];
} _ParseInstruction_Request_type_support_data_t;

static _ParseInstruction_Request_type_support_data_t _ParseInstruction_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ParseInstruction_Request_message_typesupport_map = {
  2,
  "embodied_interfaces",
  &_ParseInstruction_Request_message_typesupport_ids.typesupport_identifier[0],
  &_ParseInstruction_Request_message_typesupport_symbol_names.symbol_name[0],
  &_ParseInstruction_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ParseInstruction_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ParseInstruction_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &embodied_interfaces__srv__ParseInstruction_Request__get_type_hash,
  &embodied_interfaces__srv__ParseInstruction_Request__get_type_description,
  &embodied_interfaces__srv__ParseInstruction_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace embodied_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<embodied_interfaces::srv::ParseInstruction_Request>()
{
  return &::embodied_interfaces::srv::rosidl_typesupport_cpp::ParseInstruction_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, embodied_interfaces, srv, ParseInstruction_Request)() {
  return get_message_type_support_handle<embodied_interfaces::srv::ParseInstruction_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "embodied_interfaces/srv/detail/parse_instruction__functions.h"
// already included above
// #include "embodied_interfaces/srv/detail/parse_instruction__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace embodied_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ParseInstruction_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ParseInstruction_Response_type_support_ids_t;

static const _ParseInstruction_Response_type_support_ids_t _ParseInstruction_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ParseInstruction_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ParseInstruction_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ParseInstruction_Response_type_support_symbol_names_t _ParseInstruction_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, embodied_interfaces, srv, ParseInstruction_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, embodied_interfaces, srv, ParseInstruction_Response)),
  }
};

typedef struct _ParseInstruction_Response_type_support_data_t
{
  void * data[2];
} _ParseInstruction_Response_type_support_data_t;

static _ParseInstruction_Response_type_support_data_t _ParseInstruction_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ParseInstruction_Response_message_typesupport_map = {
  2,
  "embodied_interfaces",
  &_ParseInstruction_Response_message_typesupport_ids.typesupport_identifier[0],
  &_ParseInstruction_Response_message_typesupport_symbol_names.symbol_name[0],
  &_ParseInstruction_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ParseInstruction_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ParseInstruction_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &embodied_interfaces__srv__ParseInstruction_Response__get_type_hash,
  &embodied_interfaces__srv__ParseInstruction_Response__get_type_description,
  &embodied_interfaces__srv__ParseInstruction_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace embodied_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<embodied_interfaces::srv::ParseInstruction_Response>()
{
  return &::embodied_interfaces::srv::rosidl_typesupport_cpp::ParseInstruction_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, embodied_interfaces, srv, ParseInstruction_Response)() {
  return get_message_type_support_handle<embodied_interfaces::srv::ParseInstruction_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "embodied_interfaces/srv/detail/parse_instruction__functions.h"
// already included above
// #include "embodied_interfaces/srv/detail/parse_instruction__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace embodied_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ParseInstruction_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ParseInstruction_Event_type_support_ids_t;

static const _ParseInstruction_Event_type_support_ids_t _ParseInstruction_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ParseInstruction_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ParseInstruction_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ParseInstruction_Event_type_support_symbol_names_t _ParseInstruction_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, embodied_interfaces, srv, ParseInstruction_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, embodied_interfaces, srv, ParseInstruction_Event)),
  }
};

typedef struct _ParseInstruction_Event_type_support_data_t
{
  void * data[2];
} _ParseInstruction_Event_type_support_data_t;

static _ParseInstruction_Event_type_support_data_t _ParseInstruction_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ParseInstruction_Event_message_typesupport_map = {
  2,
  "embodied_interfaces",
  &_ParseInstruction_Event_message_typesupport_ids.typesupport_identifier[0],
  &_ParseInstruction_Event_message_typesupport_symbol_names.symbol_name[0],
  &_ParseInstruction_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ParseInstruction_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ParseInstruction_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &embodied_interfaces__srv__ParseInstruction_Event__get_type_hash,
  &embodied_interfaces__srv__ParseInstruction_Event__get_type_description,
  &embodied_interfaces__srv__ParseInstruction_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace embodied_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<embodied_interfaces::srv::ParseInstruction_Event>()
{
  return &::embodied_interfaces::srv::rosidl_typesupport_cpp::ParseInstruction_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, embodied_interfaces, srv, ParseInstruction_Event)() {
  return get_message_type_support_handle<embodied_interfaces::srv::ParseInstruction_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "embodied_interfaces/srv/detail/parse_instruction__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace embodied_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ParseInstruction_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ParseInstruction_type_support_ids_t;

static const _ParseInstruction_type_support_ids_t _ParseInstruction_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ParseInstruction_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ParseInstruction_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ParseInstruction_type_support_symbol_names_t _ParseInstruction_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, embodied_interfaces, srv, ParseInstruction)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, embodied_interfaces, srv, ParseInstruction)),
  }
};

typedef struct _ParseInstruction_type_support_data_t
{
  void * data[2];
} _ParseInstruction_type_support_data_t;

static _ParseInstruction_type_support_data_t _ParseInstruction_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ParseInstruction_service_typesupport_map = {
  2,
  "embodied_interfaces",
  &_ParseInstruction_service_typesupport_ids.typesupport_identifier[0],
  &_ParseInstruction_service_typesupport_symbol_names.symbol_name[0],
  &_ParseInstruction_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t ParseInstruction_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ParseInstruction_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<embodied_interfaces::srv::ParseInstruction_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<embodied_interfaces::srv::ParseInstruction_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<embodied_interfaces::srv::ParseInstruction_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<embodied_interfaces::srv::ParseInstruction>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<embodied_interfaces::srv::ParseInstruction>,
  &embodied_interfaces__srv__ParseInstruction__get_type_hash,
  &embodied_interfaces__srv__ParseInstruction__get_type_description,
  &embodied_interfaces__srv__ParseInstruction__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace embodied_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<embodied_interfaces::srv::ParseInstruction>()
{
  return &::embodied_interfaces::srv::rosidl_typesupport_cpp::ParseInstruction_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, embodied_interfaces, srv, ParseInstruction)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<embodied_interfaces::srv::ParseInstruction>();
}

#ifdef __cplusplus
}
#endif
