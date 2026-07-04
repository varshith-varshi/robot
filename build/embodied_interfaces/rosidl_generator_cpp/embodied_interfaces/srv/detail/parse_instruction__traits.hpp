// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from embodied_interfaces:srv/ParseInstruction.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/srv/parse_instruction.hpp"


#ifndef EMBODIED_INTERFACES__SRV__DETAIL__PARSE_INSTRUCTION__TRAITS_HPP_
#define EMBODIED_INTERFACES__SRV__DETAIL__PARSE_INSTRUCTION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "embodied_interfaces/srv/detail/parse_instruction__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace embodied_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const ParseInstruction_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: instruction
  {
    out << "instruction: ";
    rosidl_generator_traits::value_to_yaml(msg.instruction, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ParseInstruction_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: instruction
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "instruction: ";
    rosidl_generator_traits::value_to_yaml(msg.instruction, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ParseInstruction_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::srv::ParseInstruction_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::srv::ParseInstruction_Request & msg)
{
  return embodied_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::srv::ParseInstruction_Request>()
{
  return "embodied_interfaces::srv::ParseInstruction_Request";
}

template<>
inline const char * name<embodied_interfaces::srv::ParseInstruction_Request>()
{
  return "embodied_interfaces/srv/ParseInstruction_Request";
}

template<>
struct has_fixed_size<embodied_interfaces::srv::ParseInstruction_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::srv::ParseInstruction_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<embodied_interfaces::srv::ParseInstruction_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'task'
#include "embodied_interfaces/msg/detail/task_spec__traits.hpp"

namespace embodied_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const ParseInstruction_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << ", ";
  }

  // member: task
  {
    out << "task: ";
    to_flow_style_yaml(msg.task, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ParseInstruction_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }

  // member: task
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "task:\n";
    to_block_style_yaml(msg.task, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ParseInstruction_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::srv::ParseInstruction_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::srv::ParseInstruction_Response & msg)
{
  return embodied_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::srv::ParseInstruction_Response>()
{
  return "embodied_interfaces::srv::ParseInstruction_Response";
}

template<>
inline const char * name<embodied_interfaces::srv::ParseInstruction_Response>()
{
  return "embodied_interfaces/srv/ParseInstruction_Response";
}

template<>
struct has_fixed_size<embodied_interfaces::srv::ParseInstruction_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::srv::ParseInstruction_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<embodied_interfaces::srv::ParseInstruction_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace embodied_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const ParseInstruction_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ParseInstruction_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ParseInstruction_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::srv::ParseInstruction_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::srv::ParseInstruction_Event & msg)
{
  return embodied_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::srv::ParseInstruction_Event>()
{
  return "embodied_interfaces::srv::ParseInstruction_Event";
}

template<>
inline const char * name<embodied_interfaces::srv::ParseInstruction_Event>()
{
  return "embodied_interfaces/srv/ParseInstruction_Event";
}

template<>
struct has_fixed_size<embodied_interfaces::srv::ParseInstruction_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::srv::ParseInstruction_Event>
  : std::integral_constant<bool, has_bounded_size<embodied_interfaces::srv::ParseInstruction_Request>::value && has_bounded_size<embodied_interfaces::srv::ParseInstruction_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<embodied_interfaces::srv::ParseInstruction_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<embodied_interfaces::srv::ParseInstruction>()
{
  return "embodied_interfaces::srv::ParseInstruction";
}

template<>
inline const char * name<embodied_interfaces::srv::ParseInstruction>()
{
  return "embodied_interfaces/srv/ParseInstruction";
}

template<>
struct has_fixed_size<embodied_interfaces::srv::ParseInstruction>
  : std::integral_constant<
    bool,
    has_fixed_size<embodied_interfaces::srv::ParseInstruction_Request>::value &&
    has_fixed_size<embodied_interfaces::srv::ParseInstruction_Response>::value
  >
{
};

template<>
struct has_bounded_size<embodied_interfaces::srv::ParseInstruction>
  : std::integral_constant<
    bool,
    has_bounded_size<embodied_interfaces::srv::ParseInstruction_Request>::value &&
    has_bounded_size<embodied_interfaces::srv::ParseInstruction_Response>::value
  >
{
};

template<>
struct is_service<embodied_interfaces::srv::ParseInstruction>
  : std::true_type
{
};

template<>
struct is_service_request<embodied_interfaces::srv::ParseInstruction_Request>
  : std::true_type
{
};

template<>
struct is_service_response<embodied_interfaces::srv::ParseInstruction_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // EMBODIED_INTERFACES__SRV__DETAIL__PARSE_INSTRUCTION__TRAITS_HPP_
