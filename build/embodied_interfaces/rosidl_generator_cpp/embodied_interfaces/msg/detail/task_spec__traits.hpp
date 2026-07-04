// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from embodied_interfaces:msg/TaskSpec.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/msg/task_spec.hpp"


#ifndef EMBODIED_INTERFACES__MSG__DETAIL__TASK_SPEC__TRAITS_HPP_
#define EMBODIED_INTERFACES__MSG__DETAIL__TASK_SPEC__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "embodied_interfaces/msg/detail/task_spec__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace embodied_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const TaskSpec & msg,
  std::ostream & out)
{
  out << "{";
  // member: instruction
  {
    out << "instruction: ";
    rosidl_generator_traits::value_to_yaml(msg.instruction, out);
    out << ", ";
  }

  // member: target_class
  {
    out << "target_class: ";
    rosidl_generator_traits::value_to_yaml(msg.target_class, out);
    out << ", ";
  }

  // member: action
  {
    out << "action: ";
    rosidl_generator_traits::value_to_yaml(msg.action, out);
    out << ", ";
  }

  // member: attribute
  {
    out << "attribute: ";
    rosidl_generator_traits::value_to_yaml(msg.attribute, out);
    out << ", ";
  }

  // member: from_llm
  {
    out << "from_llm: ";
    rosidl_generator_traits::value_to_yaml(msg.from_llm, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TaskSpec & msg,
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

  // member: target_class
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_class: ";
    rosidl_generator_traits::value_to_yaml(msg.target_class, out);
    out << "\n";
  }

  // member: action
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action: ";
    rosidl_generator_traits::value_to_yaml(msg.action, out);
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

  // member: from_llm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "from_llm: ";
    rosidl_generator_traits::value_to_yaml(msg.from_llm, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TaskSpec & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace embodied_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use embodied_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const embodied_interfaces::msg::TaskSpec & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::msg::TaskSpec & msg)
{
  return embodied_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::msg::TaskSpec>()
{
  return "embodied_interfaces::msg::TaskSpec";
}

template<>
inline const char * name<embodied_interfaces::msg::TaskSpec>()
{
  return "embodied_interfaces/msg/TaskSpec";
}

template<>
struct has_fixed_size<embodied_interfaces::msg::TaskSpec>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::msg::TaskSpec>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<embodied_interfaces::msg::TaskSpec>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // EMBODIED_INTERFACES__MSG__DETAIL__TASK_SPEC__TRAITS_HPP_
