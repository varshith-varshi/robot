// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from embodied_interfaces:msg/ObstacleArray.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/msg/obstacle_array.hpp"


#ifndef EMBODIED_INTERFACES__MSG__DETAIL__OBSTACLE_ARRAY__BUILDER_HPP_
#define EMBODIED_INTERFACES__MSG__DETAIL__OBSTACLE_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "embodied_interfaces/msg/detail/obstacle_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace embodied_interfaces
{

namespace msg
{

namespace builder
{

class Init_ObstacleArray_radius
{
public:
  explicit Init_ObstacleArray_radius(::embodied_interfaces::msg::ObstacleArray & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::msg::ObstacleArray radius(::embodied_interfaces::msg::ObstacleArray::_radius_type arg)
  {
    msg_.radius = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::msg::ObstacleArray msg_;
};

class Init_ObstacleArray_centroids
{
public:
  explicit Init_ObstacleArray_centroids(::embodied_interfaces::msg::ObstacleArray & msg)
  : msg_(msg)
  {}
  Init_ObstacleArray_radius centroids(::embodied_interfaces::msg::ObstacleArray::_centroids_type arg)
  {
    msg_.centroids = std::move(arg);
    return Init_ObstacleArray_radius(msg_);
  }

private:
  ::embodied_interfaces::msg::ObstacleArray msg_;
};

class Init_ObstacleArray_header
{
public:
  Init_ObstacleArray_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ObstacleArray_centroids header(::embodied_interfaces::msg::ObstacleArray::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ObstacleArray_centroids(msg_);
  }

private:
  ::embodied_interfaces::msg::ObstacleArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::msg::ObstacleArray>()
{
  return embodied_interfaces::msg::builder::Init_ObstacleArray_header();
}

}  // namespace embodied_interfaces

#endif  // EMBODIED_INTERFACES__MSG__DETAIL__OBSTACLE_ARRAY__BUILDER_HPP_
