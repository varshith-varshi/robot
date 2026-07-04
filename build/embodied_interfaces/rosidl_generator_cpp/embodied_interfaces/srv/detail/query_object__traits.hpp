// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from embodied_interfaces:srv/QueryObject.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/srv/query_object.hpp"


#ifndef EMBODIED_INTERFACES__SRV__DETAIL__QUERY_OBJECT__TRAITS_HPP_
#define EMBODIED_INTERFACES__SRV__DETAIL__QUERY_OBJECT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "embodied_interfaces/srv/detail/query_object__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace embodied_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const QueryObject_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: target_class
  {
    out << "target_class: ";
    rosidl_generator_traits::value_to_yaml(msg.target_class, out);
    out << ", ";
  }

  // member: attribute
  {
    out << "attribute: ";
    rosidl_generator_traits::value_to_yaml(msg.attribute, out);
    out << ", ";
  }

  // member: max_age_sec
  {
    out << "max_age_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.max_age_sec, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const QueryObject_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: target_class
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_class: ";
    rosidl_generator_traits::value_to_yaml(msg.target_class, out);
    out << "\n";
  }

  // member: attribute
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "attribute: ";
    rosidl_generator_traits::value_to_yaml(msg.attribute, out);
    out << "\n";
  }

  // member: max_age_sec
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_age_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.max_age_sec, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const QueryObject_Request & msg, bool use_flow_style = false)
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
  const embodied_interfaces::srv::QueryObject_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::srv::QueryObject_Request & msg)
{
  return embodied_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::srv::QueryObject_Request>()
{
  return "embodied_interfaces::srv::QueryObject_Request";
}

template<>
inline const char * name<embodied_interfaces::srv::QueryObject_Request>()
{
  return "embodied_interfaces/srv/QueryObject_Request";
}

template<>
struct has_fixed_size<embodied_interfaces::srv::QueryObject_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::srv::QueryObject_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<embodied_interfaces::srv::QueryObject_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'match'
#include "embodied_interfaces/msg/detail/detected_object__traits.hpp"

namespace embodied_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const QueryObject_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: found
  {
    out << "found: ";
    rosidl_generator_traits::value_to_yaml(msg.found, out);
    out << ", ";
  }

  // member: match
  {
    out << "match: ";
    to_flow_style_yaml(msg.match, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const QueryObject_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: found
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "found: ";
    rosidl_generator_traits::value_to_yaml(msg.found, out);
    out << "\n";
  }

  // member: match
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "match:\n";
    to_block_style_yaml(msg.match, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const QueryObject_Response & msg, bool use_flow_style = false)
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
  const embodied_interfaces::srv::QueryObject_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::srv::QueryObject_Response & msg)
{
  return embodied_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::srv::QueryObject_Response>()
{
  return "embodied_interfaces::srv::QueryObject_Response";
}

template<>
inline const char * name<embodied_interfaces::srv::QueryObject_Response>()
{
  return "embodied_interfaces/srv/QueryObject_Response";
}

template<>
struct has_fixed_size<embodied_interfaces::srv::QueryObject_Response>
  : std::integral_constant<bool, has_fixed_size<embodied_interfaces::msg::DetectedObject>::value> {};

template<>
struct has_bounded_size<embodied_interfaces::srv::QueryObject_Response>
  : std::integral_constant<bool, has_bounded_size<embodied_interfaces::msg::DetectedObject>::value> {};

template<>
struct is_message<embodied_interfaces::srv::QueryObject_Response>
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
  const QueryObject_Event & msg,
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
  const QueryObject_Event & msg,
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

inline std::string to_yaml(const QueryObject_Event & msg, bool use_flow_style = false)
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
  const embodied_interfaces::srv::QueryObject_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::srv::QueryObject_Event & msg)
{
  return embodied_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::srv::QueryObject_Event>()
{
  return "embodied_interfaces::srv::QueryObject_Event";
}

template<>
inline const char * name<embodied_interfaces::srv::QueryObject_Event>()
{
  return "embodied_interfaces/srv/QueryObject_Event";
}

template<>
struct has_fixed_size<embodied_interfaces::srv::QueryObject_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::srv::QueryObject_Event>
  : std::integral_constant<bool, has_bounded_size<embodied_interfaces::srv::QueryObject_Request>::value && has_bounded_size<embodied_interfaces::srv::QueryObject_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<embodied_interfaces::srv::QueryObject_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<embodied_interfaces::srv::QueryObject>()
{
  return "embodied_interfaces::srv::QueryObject";
}

template<>
inline const char * name<embodied_interfaces::srv::QueryObject>()
{
  return "embodied_interfaces/srv/QueryObject";
}

template<>
struct has_fixed_size<embodied_interfaces::srv::QueryObject>
  : std::integral_constant<
    bool,
    has_fixed_size<embodied_interfaces::srv::QueryObject_Request>::value &&
    has_fixed_size<embodied_interfaces::srv::QueryObject_Response>::value
  >
{
};

template<>
struct has_bounded_size<embodied_interfaces::srv::QueryObject>
  : std::integral_constant<
    bool,
    has_bounded_size<embodied_interfaces::srv::QueryObject_Request>::value &&
    has_bounded_size<embodied_interfaces::srv::QueryObject_Response>::value
  >
{
};

template<>
struct is_service<embodied_interfaces::srv::QueryObject>
  : std::true_type
{
};

template<>
struct is_service_request<embodied_interfaces::srv::QueryObject_Request>
  : std::true_type
{
};

template<>
struct is_service_response<embodied_interfaces::srv::QueryObject_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // EMBODIED_INTERFACES__SRV__DETAIL__QUERY_OBJECT__TRAITS_HPP_
