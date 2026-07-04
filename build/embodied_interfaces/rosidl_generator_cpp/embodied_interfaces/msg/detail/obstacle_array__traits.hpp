// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from embodied_interfaces:msg/ObstacleArray.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/msg/obstacle_array.hpp"


#ifndef EMBODIED_INTERFACES__MSG__DETAIL__OBSTACLE_ARRAY__TRAITS_HPP_
#define EMBODIED_INTERFACES__MSG__DETAIL__OBSTACLE_ARRAY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "embodied_interfaces/msg/detail/obstacle_array__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'centroids'
#include "geometry_msgs/msg/detail/point__traits.hpp"

namespace embodied_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const ObstacleArray & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: centroids
  {
    if (msg.centroids.size() == 0) {
      out << "centroids: []";
    } else {
      out << "centroids: [";
      size_t pending_items = msg.centroids.size();
      for (auto item : msg.centroids) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: radius
  {
    out << "radius: ";
    rosidl_generator_traits::value_to_yaml(msg.radius, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ObstacleArray & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: centroids
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.centroids.size() == 0) {
      out << "centroids: []\n";
    } else {
      out << "centroids:\n";
      for (auto item : msg.centroids) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: radius
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "radius: ";
    rosidl_generator_traits::value_to_yaml(msg.radius, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ObstacleArray & msg, bool use_flow_style = false)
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
  const embodied_interfaces::msg::ObstacleArray & msg,
  std::ostream & out, size_t indentation = 0)
{
  embodied_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use embodied_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const embodied_interfaces::msg::ObstacleArray & msg)
{
  return embodied_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<embodied_interfaces::msg::ObstacleArray>()
{
  return "embodied_interfaces::msg::ObstacleArray";
}

template<>
inline const char * name<embodied_interfaces::msg::ObstacleArray>()
{
  return "embodied_interfaces/msg/ObstacleArray";
}

template<>
struct has_fixed_size<embodied_interfaces::msg::ObstacleArray>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<embodied_interfaces::msg::ObstacleArray>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<embodied_interfaces::msg::ObstacleArray>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // EMBODIED_INTERFACES__MSG__DETAIL__OBSTACLE_ARRAY__TRAITS_HPP_
