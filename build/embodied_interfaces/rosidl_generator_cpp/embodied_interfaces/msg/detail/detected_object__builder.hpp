// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from embodied_interfaces:msg/DetectedObject.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/msg/detected_object.hpp"


#ifndef EMBODIED_INTERFACES__MSG__DETAIL__DETECTED_OBJECT__BUILDER_HPP_
#define EMBODIED_INTERFACES__MSG__DETAIL__DETECTED_OBJECT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "embodied_interfaces/msg/detail/detected_object__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace embodied_interfaces
{

namespace msg
{

namespace builder
{

class Init_DetectedObject_source
{
public:
  explicit Init_DetectedObject_source(::embodied_interfaces::msg::DetectedObject & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::msg::DetectedObject source(::embodied_interfaces::msg::DetectedObject::_source_type arg)
  {
    msg_.source = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::msg::DetectedObject msg_;
};

class Init_DetectedObject_stamp
{
public:
  explicit Init_DetectedObject_stamp(::embodied_interfaces::msg::DetectedObject & msg)
  : msg_(msg)
  {}
  Init_DetectedObject_source stamp(::embodied_interfaces::msg::DetectedObject::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_DetectedObject_source(msg_);
  }

private:
  ::embodied_interfaces::msg::DetectedObject msg_;
};

class Init_DetectedObject_bbox
{
public:
  explicit Init_DetectedObject_bbox(::embodied_interfaces::msg::DetectedObject & msg)
  : msg_(msg)
  {}
  Init_DetectedObject_stamp bbox(::embodied_interfaces::msg::DetectedObject::_bbox_type arg)
  {
    msg_.bbox = std::move(arg);
    return Init_DetectedObject_stamp(msg_);
  }

private:
  ::embodied_interfaces::msg::DetectedObject msg_;
};

class Init_DetectedObject_position
{
public:
  explicit Init_DetectedObject_position(::embodied_interfaces::msg::DetectedObject & msg)
  : msg_(msg)
  {}
  Init_DetectedObject_bbox position(::embodied_interfaces::msg::DetectedObject::_position_type arg)
  {
    msg_.position = std::move(arg);
    return Init_DetectedObject_bbox(msg_);
  }

private:
  ::embodied_interfaces::msg::DetectedObject msg_;
};

class Init_DetectedObject_confidence
{
public:
  explicit Init_DetectedObject_confidence(::embodied_interfaces::msg::DetectedObject & msg)
  : msg_(msg)
  {}
  Init_DetectedObject_position confidence(::embodied_interfaces::msg::DetectedObject::_confidence_type arg)
  {
    msg_.confidence = std::move(arg);
    return Init_DetectedObject_position(msg_);
  }

private:
  ::embodied_interfaces::msg::DetectedObject msg_;
};

class Init_DetectedObject_attribute
{
public:
  explicit Init_DetectedObject_attribute(::embodied_interfaces::msg::DetectedObject & msg)
  : msg_(msg)
  {}
  Init_DetectedObject_confidence attribute(::embodied_interfaces::msg::DetectedObject::_attribute_type arg)
  {
    msg_.attribute = std::move(arg);
    return Init_DetectedObject_confidence(msg_);
  }

private:
  ::embodied_interfaces::msg::DetectedObject msg_;
};

class Init_DetectedObject_class_name
{
public:
  Init_DetectedObject_class_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DetectedObject_attribute class_name(::embodied_interfaces::msg::DetectedObject::_class_name_type arg)
  {
    msg_.class_name = std::move(arg);
    return Init_DetectedObject_attribute(msg_);
  }

private:
  ::embodied_interfaces::msg::DetectedObject msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::msg::DetectedObject>()
{
  return embodied_interfaces::msg::builder::Init_DetectedObject_class_name();
}

}  // namespace embodied_interfaces

#endif  // EMBODIED_INTERFACES__MSG__DETAIL__DETECTED_OBJECT__BUILDER_HPP_
