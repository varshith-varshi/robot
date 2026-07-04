// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from embodied_interfaces:action/NavigateToTarget.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/action/navigate_to_target.hpp"


#ifndef EMBODIED_INTERFACES__ACTION__DETAIL__NAVIGATE_TO_TARGET__TRAITS_HPP_
#define EMBODIED_INTERFACES__ACTION__DETAIL__NAVIGATE_TO_TARGET__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "embodied_interfaces/action/detail/navigate_to_target__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'target_xy'
#include "geometry_msgs/msg/detail/point__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToTarget_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: target_xy
  {
    out << "target_xy: ";
    to_flow_style_yaml(msg.target_xy, out);
    out << ", ";
  }

  // member: stop_distance
  {
    out << "stop_distance: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_distance, out);
    out << ", ";
  }

  // member: allow_replanning
  {
    out << "allow_replanning: ";
    rosidl_generator_traits::value_to_yaml(msg.allow_replanning, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToTarget_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: target_xy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_xy:\n";
    to_block_style_yaml(msg.target_xy, out, indentation + 2);
  }

  // member: stop_distance
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stop_distance: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_distance, out);
    out << "\n";
  }

  // member: allow_replanning
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "allow_replanning: ";
    rosidl_generator_traits::value_to_yaml(msg.allow_replanning, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToTarget_Goal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::action::NavigateToTarget_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::NavigateToTarget_Goal & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::NavigateToTarget_Goal>()
{
  return "embodied_interfaces::action::NavigateToTarget_Goal";
}

template<>
inline const char * name<embodied_interfaces::action::NavigateToTarget_Goal>()
{
  return "embodied_interfaces/action/NavigateToTarget_Goal";
}

template<>
struct has_fixed_size<embodied_interfaces::action::NavigateToTarget_Goal>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Point>::value> {};

template<>
struct has_bounded_size<embodied_interfaces::action::NavigateToTarget_Goal>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Point>::value> {};

template<>
struct is_message<embodied_interfaces::action::NavigateToTarget_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToTarget_Result & msg,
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

  // member: final_status
  {
    out << "final_status: ";
    rosidl_generator_traits::value_to_yaml(msg.final_status, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToTarget_Result & msg,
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

  // member: final_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "final_status: ";
    rosidl_generator_traits::value_to_yaml(msg.final_status, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToTarget_Result & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::action::NavigateToTarget_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::NavigateToTarget_Result & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::NavigateToTarget_Result>()
{
  return "embodied_interfaces::action::NavigateToTarget_Result";
}

template<>
inline const char * name<embodied_interfaces::action::NavigateToTarget_Result>()
{
  return "embodied_interfaces/action/NavigateToTarget_Result";
}

template<>
struct has_fixed_size<embodied_interfaces::action::NavigateToTarget_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::action::NavigateToTarget_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<embodied_interfaces::action::NavigateToTarget_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'current_xy'
// already included above
// #include "geometry_msgs/msg/detail/point__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToTarget_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: current_xy
  {
    out << "current_xy: ";
    to_flow_style_yaml(msg.current_xy, out);
    out << ", ";
  }

  // member: distance_remaining
  {
    out << "distance_remaining: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_remaining, out);
    out << ", ";
  }

  // member: replanned_this_cycle
  {
    out << "replanned_this_cycle: ";
    rosidl_generator_traits::value_to_yaml(msg.replanned_this_cycle, out);
    out << ", ";
  }

  // member: obstacles_in_view
  {
    out << "obstacles_in_view: ";
    rosidl_generator_traits::value_to_yaml(msg.obstacles_in_view, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToTarget_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: current_xy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_xy:\n";
    to_block_style_yaml(msg.current_xy, out, indentation + 2);
  }

  // member: distance_remaining
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "distance_remaining: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_remaining, out);
    out << "\n";
  }

  // member: replanned_this_cycle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "replanned_this_cycle: ";
    rosidl_generator_traits::value_to_yaml(msg.replanned_this_cycle, out);
    out << "\n";
  }

  // member: obstacles_in_view
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "obstacles_in_view: ";
    rosidl_generator_traits::value_to_yaml(msg.obstacles_in_view, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToTarget_Feedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::action::NavigateToTarget_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::NavigateToTarget_Feedback & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::NavigateToTarget_Feedback>()
{
  return "embodied_interfaces::action::NavigateToTarget_Feedback";
}

template<>
inline const char * name<embodied_interfaces::action::NavigateToTarget_Feedback>()
{
  return "embodied_interfaces/action/NavigateToTarget_Feedback";
}

template<>
struct has_fixed_size<embodied_interfaces::action::NavigateToTarget_Feedback>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Point>::value> {};

template<>
struct has_bounded_size<embodied_interfaces::action::NavigateToTarget_Feedback>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Point>::value> {};

template<>
struct is_message<embodied_interfaces::action::NavigateToTarget_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "embodied_interfaces/action/detail/navigate_to_target__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToTarget_SendGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: goal
  {
    out << "goal: ";
    to_flow_style_yaml(msg.goal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToTarget_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: goal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal:\n";
    to_block_style_yaml(msg.goal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToTarget_SendGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::action::NavigateToTarget_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::NavigateToTarget_SendGoal_Request & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::NavigateToTarget_SendGoal_Request>()
{
  return "embodied_interfaces::action::NavigateToTarget_SendGoal_Request";
}

template<>
inline const char * name<embodied_interfaces::action::NavigateToTarget_SendGoal_Request>()
{
  return "embodied_interfaces/action/NavigateToTarget_SendGoal_Request";
}

template<>
struct has_fixed_size<embodied_interfaces::action::NavigateToTarget_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<embodied_interfaces::action::NavigateToTarget_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<embodied_interfaces::action::NavigateToTarget_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<embodied_interfaces::action::NavigateToTarget_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<embodied_interfaces::action::NavigateToTarget_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToTarget_SendGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToTarget_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToTarget_SendGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::action::NavigateToTarget_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::NavigateToTarget_SendGoal_Response & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::NavigateToTarget_SendGoal_Response>()
{
  return "embodied_interfaces::action::NavigateToTarget_SendGoal_Response";
}

template<>
inline const char * name<embodied_interfaces::action::NavigateToTarget_SendGoal_Response>()
{
  return "embodied_interfaces/action/NavigateToTarget_SendGoal_Response";
}

template<>
struct has_fixed_size<embodied_interfaces::action::NavigateToTarget_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<embodied_interfaces::action::NavigateToTarget_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<embodied_interfaces::action::NavigateToTarget_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToTarget_SendGoal_Event & msg,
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
  const NavigateToTarget_SendGoal_Event & msg,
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

inline std::string to_yaml(const NavigateToTarget_SendGoal_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::action::NavigateToTarget_SendGoal_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::NavigateToTarget_SendGoal_Event & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::NavigateToTarget_SendGoal_Event>()
{
  return "embodied_interfaces::action::NavigateToTarget_SendGoal_Event";
}

template<>
inline const char * name<embodied_interfaces::action::NavigateToTarget_SendGoal_Event>()
{
  return "embodied_interfaces/action/NavigateToTarget_SendGoal_Event";
}

template<>
struct has_fixed_size<embodied_interfaces::action::NavigateToTarget_SendGoal_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::action::NavigateToTarget_SendGoal_Event>
  : std::integral_constant<bool, has_bounded_size<embodied_interfaces::action::NavigateToTarget_SendGoal_Request>::value && has_bounded_size<embodied_interfaces::action::NavigateToTarget_SendGoal_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<embodied_interfaces::action::NavigateToTarget_SendGoal_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<embodied_interfaces::action::NavigateToTarget_SendGoal>()
{
  return "embodied_interfaces::action::NavigateToTarget_SendGoal";
}

template<>
inline const char * name<embodied_interfaces::action::NavigateToTarget_SendGoal>()
{
  return "embodied_interfaces/action/NavigateToTarget_SendGoal";
}

template<>
struct has_fixed_size<embodied_interfaces::action::NavigateToTarget_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<embodied_interfaces::action::NavigateToTarget_SendGoal_Request>::value &&
    has_fixed_size<embodied_interfaces::action::NavigateToTarget_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<embodied_interfaces::action::NavigateToTarget_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<embodied_interfaces::action::NavigateToTarget_SendGoal_Request>::value &&
    has_bounded_size<embodied_interfaces::action::NavigateToTarget_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<embodied_interfaces::action::NavigateToTarget_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<embodied_interfaces::action::NavigateToTarget_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<embodied_interfaces::action::NavigateToTarget_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToTarget_GetResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToTarget_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToTarget_GetResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::action::NavigateToTarget_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::NavigateToTarget_GetResult_Request & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::NavigateToTarget_GetResult_Request>()
{
  return "embodied_interfaces::action::NavigateToTarget_GetResult_Request";
}

template<>
inline const char * name<embodied_interfaces::action::NavigateToTarget_GetResult_Request>()
{
  return "embodied_interfaces/action/NavigateToTarget_GetResult_Request";
}

template<>
struct has_fixed_size<embodied_interfaces::action::NavigateToTarget_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<embodied_interfaces::action::NavigateToTarget_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<embodied_interfaces::action::NavigateToTarget_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "embodied_interfaces/action/detail/navigate_to_target__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToTarget_GetResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    to_flow_style_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToTarget_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result:\n";
    to_block_style_yaml(msg.result, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToTarget_GetResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::action::NavigateToTarget_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::NavigateToTarget_GetResult_Response & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::NavigateToTarget_GetResult_Response>()
{
  return "embodied_interfaces::action::NavigateToTarget_GetResult_Response";
}

template<>
inline const char * name<embodied_interfaces::action::NavigateToTarget_GetResult_Response>()
{
  return "embodied_interfaces/action/NavigateToTarget_GetResult_Response";
}

template<>
struct has_fixed_size<embodied_interfaces::action::NavigateToTarget_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<embodied_interfaces::action::NavigateToTarget_Result>::value> {};

template<>
struct has_bounded_size<embodied_interfaces::action::NavigateToTarget_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<embodied_interfaces::action::NavigateToTarget_Result>::value> {};

template<>
struct is_message<embodied_interfaces::action::NavigateToTarget_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToTarget_GetResult_Event & msg,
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
  const NavigateToTarget_GetResult_Event & msg,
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

inline std::string to_yaml(const NavigateToTarget_GetResult_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::action::NavigateToTarget_GetResult_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::NavigateToTarget_GetResult_Event & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::NavigateToTarget_GetResult_Event>()
{
  return "embodied_interfaces::action::NavigateToTarget_GetResult_Event";
}

template<>
inline const char * name<embodied_interfaces::action::NavigateToTarget_GetResult_Event>()
{
  return "embodied_interfaces/action/NavigateToTarget_GetResult_Event";
}

template<>
struct has_fixed_size<embodied_interfaces::action::NavigateToTarget_GetResult_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::action::NavigateToTarget_GetResult_Event>
  : std::integral_constant<bool, has_bounded_size<embodied_interfaces::action::NavigateToTarget_GetResult_Request>::value && has_bounded_size<embodied_interfaces::action::NavigateToTarget_GetResult_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<embodied_interfaces::action::NavigateToTarget_GetResult_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<embodied_interfaces::action::NavigateToTarget_GetResult>()
{
  return "embodied_interfaces::action::NavigateToTarget_GetResult";
}

template<>
inline const char * name<embodied_interfaces::action::NavigateToTarget_GetResult>()
{
  return "embodied_interfaces/action/NavigateToTarget_GetResult";
}

template<>
struct has_fixed_size<embodied_interfaces::action::NavigateToTarget_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<embodied_interfaces::action::NavigateToTarget_GetResult_Request>::value &&
    has_fixed_size<embodied_interfaces::action::NavigateToTarget_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<embodied_interfaces::action::NavigateToTarget_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<embodied_interfaces::action::NavigateToTarget_GetResult_Request>::value &&
    has_bounded_size<embodied_interfaces::action::NavigateToTarget_GetResult_Response>::value
  >
{
};

template<>
struct is_service<embodied_interfaces::action::NavigateToTarget_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<embodied_interfaces::action::NavigateToTarget_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<embodied_interfaces::action::NavigateToTarget_GetResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'feedback'
// already included above
// #include "embodied_interfaces/action/detail/navigate_to_target__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToTarget_FeedbackMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: feedback
  {
    out << "feedback: ";
    to_flow_style_yaml(msg.feedback, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToTarget_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feedback:\n";
    to_block_style_yaml(msg.feedback, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToTarget_FeedbackMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::action::NavigateToTarget_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::NavigateToTarget_FeedbackMessage & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::NavigateToTarget_FeedbackMessage>()
{
  return "embodied_interfaces::action::NavigateToTarget_FeedbackMessage";
}

template<>
inline const char * name<embodied_interfaces::action::NavigateToTarget_FeedbackMessage>()
{
  return "embodied_interfaces/action/NavigateToTarget_FeedbackMessage";
}

template<>
struct has_fixed_size<embodied_interfaces::action::NavigateToTarget_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<embodied_interfaces::action::NavigateToTarget_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<embodied_interfaces::action::NavigateToTarget_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<embodied_interfaces::action::NavigateToTarget_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<embodied_interfaces::action::NavigateToTarget_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<embodied_interfaces::action::NavigateToTarget>
  : std::true_type
{
};

template<>
struct is_action_goal<embodied_interfaces::action::NavigateToTarget_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<embodied_interfaces::action::NavigateToTarget_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<embodied_interfaces::action::NavigateToTarget_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // EMBODIED_INTERFACES__ACTION__DETAIL__NAVIGATE_TO_TARGET__TRAITS_HPP_
