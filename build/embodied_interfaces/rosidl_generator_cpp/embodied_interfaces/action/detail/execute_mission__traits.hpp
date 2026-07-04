// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from embodied_interfaces:action/ExecuteMission.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/action/execute_mission.hpp"


#ifndef EMBODIED_INTERFACES__ACTION__DETAIL__EXECUTE_MISSION__TRAITS_HPP_
#define EMBODIED_INTERFACES__ACTION__DETAIL__EXECUTE_MISSION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "embodied_interfaces/action/detail/execute_mission__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ExecuteMission_Goal & msg,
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
  const ExecuteMission_Goal & msg,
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

inline std::string to_yaml(const ExecuteMission_Goal & msg, bool use_flow_style = false)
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
  const embodied_interfaces::action::ExecuteMission_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::ExecuteMission_Goal & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::ExecuteMission_Goal>()
{
  return "embodied_interfaces::action::ExecuteMission_Goal";
}

template<>
inline const char * name<embodied_interfaces::action::ExecuteMission_Goal>()
{
  return "embodied_interfaces/action/ExecuteMission_Goal";
}

template<>
struct has_fixed_size<embodied_interfaces::action::ExecuteMission_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::action::ExecuteMission_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<embodied_interfaces::action::ExecuteMission_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'task'
#include "embodied_interfaces/msg/detail/task_spec__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ExecuteMission_Result & msg,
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
  const ExecuteMission_Result & msg,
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

inline std::string to_yaml(const ExecuteMission_Result & msg, bool use_flow_style = false)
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
  const embodied_interfaces::action::ExecuteMission_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::ExecuteMission_Result & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::ExecuteMission_Result>()
{
  return "embodied_interfaces::action::ExecuteMission_Result";
}

template<>
inline const char * name<embodied_interfaces::action::ExecuteMission_Result>()
{
  return "embodied_interfaces/action/ExecuteMission_Result";
}

template<>
struct has_fixed_size<embodied_interfaces::action::ExecuteMission_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::action::ExecuteMission_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<embodied_interfaces::action::ExecuteMission_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'last_known_target_xy'
#include "geometry_msgs/msg/detail/point__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ExecuteMission_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << ", ";
  }

  // member: status_text
  {
    out << "status_text: ";
    rosidl_generator_traits::value_to_yaml(msg.status_text, out);
    out << ", ";
  }

  // member: last_known_target_xy
  {
    out << "last_known_target_xy: ";
    to_flow_style_yaml(msg.last_known_target_xy, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ExecuteMission_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << "\n";
  }

  // member: status_text
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status_text: ";
    rosidl_generator_traits::value_to_yaml(msg.status_text, out);
    out << "\n";
  }

  // member: last_known_target_xy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "last_known_target_xy:\n";
    to_block_style_yaml(msg.last_known_target_xy, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ExecuteMission_Feedback & msg, bool use_flow_style = false)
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
  const embodied_interfaces::action::ExecuteMission_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::ExecuteMission_Feedback & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::ExecuteMission_Feedback>()
{
  return "embodied_interfaces::action::ExecuteMission_Feedback";
}

template<>
inline const char * name<embodied_interfaces::action::ExecuteMission_Feedback>()
{
  return "embodied_interfaces/action/ExecuteMission_Feedback";
}

template<>
struct has_fixed_size<embodied_interfaces::action::ExecuteMission_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::action::ExecuteMission_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<embodied_interfaces::action::ExecuteMission_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "embodied_interfaces/action/detail/execute_mission__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ExecuteMission_SendGoal_Request & msg,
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
  const ExecuteMission_SendGoal_Request & msg,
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

inline std::string to_yaml(const ExecuteMission_SendGoal_Request & msg, bool use_flow_style = false)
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
  const embodied_interfaces::action::ExecuteMission_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::ExecuteMission_SendGoal_Request & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::ExecuteMission_SendGoal_Request>()
{
  return "embodied_interfaces::action::ExecuteMission_SendGoal_Request";
}

template<>
inline const char * name<embodied_interfaces::action::ExecuteMission_SendGoal_Request>()
{
  return "embodied_interfaces/action/ExecuteMission_SendGoal_Request";
}

template<>
struct has_fixed_size<embodied_interfaces::action::ExecuteMission_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<embodied_interfaces::action::ExecuteMission_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<embodied_interfaces::action::ExecuteMission_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<embodied_interfaces::action::ExecuteMission_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<embodied_interfaces::action::ExecuteMission_SendGoal_Request>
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
  const ExecuteMission_SendGoal_Response & msg,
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
  const ExecuteMission_SendGoal_Response & msg,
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

inline std::string to_yaml(const ExecuteMission_SendGoal_Response & msg, bool use_flow_style = false)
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
  const embodied_interfaces::action::ExecuteMission_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::ExecuteMission_SendGoal_Response & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::ExecuteMission_SendGoal_Response>()
{
  return "embodied_interfaces::action::ExecuteMission_SendGoal_Response";
}

template<>
inline const char * name<embodied_interfaces::action::ExecuteMission_SendGoal_Response>()
{
  return "embodied_interfaces/action/ExecuteMission_SendGoal_Response";
}

template<>
struct has_fixed_size<embodied_interfaces::action::ExecuteMission_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<embodied_interfaces::action::ExecuteMission_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<embodied_interfaces::action::ExecuteMission_SendGoal_Response>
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
  const ExecuteMission_SendGoal_Event & msg,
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
  const ExecuteMission_SendGoal_Event & msg,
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

inline std::string to_yaml(const ExecuteMission_SendGoal_Event & msg, bool use_flow_style = false)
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
  const embodied_interfaces::action::ExecuteMission_SendGoal_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::ExecuteMission_SendGoal_Event & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::ExecuteMission_SendGoal_Event>()
{
  return "embodied_interfaces::action::ExecuteMission_SendGoal_Event";
}

template<>
inline const char * name<embodied_interfaces::action::ExecuteMission_SendGoal_Event>()
{
  return "embodied_interfaces/action/ExecuteMission_SendGoal_Event";
}

template<>
struct has_fixed_size<embodied_interfaces::action::ExecuteMission_SendGoal_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::action::ExecuteMission_SendGoal_Event>
  : std::integral_constant<bool, has_bounded_size<embodied_interfaces::action::ExecuteMission_SendGoal_Request>::value && has_bounded_size<embodied_interfaces::action::ExecuteMission_SendGoal_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<embodied_interfaces::action::ExecuteMission_SendGoal_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<embodied_interfaces::action::ExecuteMission_SendGoal>()
{
  return "embodied_interfaces::action::ExecuteMission_SendGoal";
}

template<>
inline const char * name<embodied_interfaces::action::ExecuteMission_SendGoal>()
{
  return "embodied_interfaces/action/ExecuteMission_SendGoal";
}

template<>
struct has_fixed_size<embodied_interfaces::action::ExecuteMission_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<embodied_interfaces::action::ExecuteMission_SendGoal_Request>::value &&
    has_fixed_size<embodied_interfaces::action::ExecuteMission_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<embodied_interfaces::action::ExecuteMission_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<embodied_interfaces::action::ExecuteMission_SendGoal_Request>::value &&
    has_bounded_size<embodied_interfaces::action::ExecuteMission_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<embodied_interfaces::action::ExecuteMission_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<embodied_interfaces::action::ExecuteMission_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<embodied_interfaces::action::ExecuteMission_SendGoal_Response>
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
  const ExecuteMission_GetResult_Request & msg,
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
  const ExecuteMission_GetResult_Request & msg,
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

inline std::string to_yaml(const ExecuteMission_GetResult_Request & msg, bool use_flow_style = false)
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
  const embodied_interfaces::action::ExecuteMission_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::ExecuteMission_GetResult_Request & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::ExecuteMission_GetResult_Request>()
{
  return "embodied_interfaces::action::ExecuteMission_GetResult_Request";
}

template<>
inline const char * name<embodied_interfaces::action::ExecuteMission_GetResult_Request>()
{
  return "embodied_interfaces/action/ExecuteMission_GetResult_Request";
}

template<>
struct has_fixed_size<embodied_interfaces::action::ExecuteMission_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<embodied_interfaces::action::ExecuteMission_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<embodied_interfaces::action::ExecuteMission_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "embodied_interfaces/action/detail/execute_mission__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ExecuteMission_GetResult_Response & msg,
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
  const ExecuteMission_GetResult_Response & msg,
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

inline std::string to_yaml(const ExecuteMission_GetResult_Response & msg, bool use_flow_style = false)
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
  const embodied_interfaces::action::ExecuteMission_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::ExecuteMission_GetResult_Response & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::ExecuteMission_GetResult_Response>()
{
  return "embodied_interfaces::action::ExecuteMission_GetResult_Response";
}

template<>
inline const char * name<embodied_interfaces::action::ExecuteMission_GetResult_Response>()
{
  return "embodied_interfaces/action/ExecuteMission_GetResult_Response";
}

template<>
struct has_fixed_size<embodied_interfaces::action::ExecuteMission_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<embodied_interfaces::action::ExecuteMission_Result>::value> {};

template<>
struct has_bounded_size<embodied_interfaces::action::ExecuteMission_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<embodied_interfaces::action::ExecuteMission_Result>::value> {};

template<>
struct is_message<embodied_interfaces::action::ExecuteMission_GetResult_Response>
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
  const ExecuteMission_GetResult_Event & msg,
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
  const ExecuteMission_GetResult_Event & msg,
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

inline std::string to_yaml(const ExecuteMission_GetResult_Event & msg, bool use_flow_style = false)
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
  const embodied_interfaces::action::ExecuteMission_GetResult_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::ExecuteMission_GetResult_Event & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::ExecuteMission_GetResult_Event>()
{
  return "embodied_interfaces::action::ExecuteMission_GetResult_Event";
}

template<>
inline const char * name<embodied_interfaces::action::ExecuteMission_GetResult_Event>()
{
  return "embodied_interfaces/action/ExecuteMission_GetResult_Event";
}

template<>
struct has_fixed_size<embodied_interfaces::action::ExecuteMission_GetResult_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::action::ExecuteMission_GetResult_Event>
  : std::integral_constant<bool, has_bounded_size<embodied_interfaces::action::ExecuteMission_GetResult_Request>::value && has_bounded_size<embodied_interfaces::action::ExecuteMission_GetResult_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<embodied_interfaces::action::ExecuteMission_GetResult_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<embodied_interfaces::action::ExecuteMission_GetResult>()
{
  return "embodied_interfaces::action::ExecuteMission_GetResult";
}

template<>
inline const char * name<embodied_interfaces::action::ExecuteMission_GetResult>()
{
  return "embodied_interfaces/action/ExecuteMission_GetResult";
}

template<>
struct has_fixed_size<embodied_interfaces::action::ExecuteMission_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<embodied_interfaces::action::ExecuteMission_GetResult_Request>::value &&
    has_fixed_size<embodied_interfaces::action::ExecuteMission_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<embodied_interfaces::action::ExecuteMission_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<embodied_interfaces::action::ExecuteMission_GetResult_Request>::value &&
    has_bounded_size<embodied_interfaces::action::ExecuteMission_GetResult_Response>::value
  >
{
};

template<>
struct is_service<embodied_interfaces::action::ExecuteMission_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<embodied_interfaces::action::ExecuteMission_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<embodied_interfaces::action::ExecuteMission_GetResult_Response>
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
// #include "embodied_interfaces/action/detail/execute_mission__traits.hpp"

namespace embodied_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const ExecuteMission_FeedbackMessage & msg,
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
  const ExecuteMission_FeedbackMessage & msg,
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

inline std::string to_yaml(const ExecuteMission_FeedbackMessage & msg, bool use_flow_style = false)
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
  const embodied_interfaces::action::ExecuteMission_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::action::ExecuteMission_FeedbackMessage & msg)
{
  return embodied_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::action::ExecuteMission_FeedbackMessage>()
{
  return "embodied_interfaces::action::ExecuteMission_FeedbackMessage";
}

template<>
inline const char * name<embodied_interfaces::action::ExecuteMission_FeedbackMessage>()
{
  return "embodied_interfaces/action/ExecuteMission_FeedbackMessage";
}

template<>
struct has_fixed_size<embodied_interfaces::action::ExecuteMission_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<embodied_interfaces::action::ExecuteMission_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<embodied_interfaces::action::ExecuteMission_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<embodied_interfaces::action::ExecuteMission_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<embodied_interfaces::action::ExecuteMission_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<embodied_interfaces::action::ExecuteMission>
  : std::true_type
{
};

template<>
struct is_action_goal<embodied_interfaces::action::ExecuteMission_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<embodied_interfaces::action::ExecuteMission_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<embodied_interfaces::action::ExecuteMission_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // EMBODIED_INTERFACES__ACTION__DETAIL__EXECUTE_MISSION__TRAITS_HPP_
