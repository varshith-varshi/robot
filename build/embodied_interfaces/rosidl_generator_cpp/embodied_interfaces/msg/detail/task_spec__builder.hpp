// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from embodied_interfaces:msg/TaskSpec.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/msg/task_spec.hpp"


#ifndef EMBODIED_INTERFACES__MSG__DETAIL__TASK_SPEC__BUILDER_HPP_
#define EMBODIED_INTERFACES__MSG__DETAIL__TASK_SPEC__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "embodied_interfaces/msg/detail/task_spec__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace embodied_interfaces
{

namespace msg
{

namespace builder
{

class Init_TaskSpec_from_llm
{
public:
  explicit Init_TaskSpec_from_llm(::embodied_interfaces::msg::TaskSpec & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::msg::TaskSpec from_llm(::embodied_interfaces::msg::TaskSpec::_from_llm_type arg)
  {
    msg_.from_llm = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::msg::TaskSpec msg_;
};

class Init_TaskSpec_attribute
{
public:
  explicit Init_TaskSpec_attribute(::embodied_interfaces::msg::TaskSpec & msg)
  : msg_(msg)
  {}
  Init_TaskSpec_from_llm attribute(::embodied_interfaces::msg::TaskSpec::_attribute_type arg)
  {
    msg_.attribute = std::move(arg);
    return Init_TaskSpec_from_llm(msg_);
  }

private:
  ::embodied_interfaces::msg::TaskSpec msg_;
};

class Init_TaskSpec_action
{
public:
  explicit Init_TaskSpec_action(::embodied_interfaces::msg::TaskSpec & msg)
  : msg_(msg)
  {}
  Init_TaskSpec_attribute action(::embodied_interfaces::msg::TaskSpec::_action_type arg)
  {
    msg_.action = std::move(arg);
    return Init_TaskSpec_attribute(msg_);
  }

private:
  ::embodied_interfaces::msg::TaskSpec msg_;
};

class Init_TaskSpec_target_class
{
public:
  explicit Init_TaskSpec_target_class(::embodied_interfaces::msg::TaskSpec & msg)
  : msg_(msg)
  {}
  Init_TaskSpec_action target_class(::embodied_interfaces::msg::TaskSpec::_target_class_type arg)
  {
    msg_.target_class = std::move(arg);
    return Init_TaskSpec_action(msg_);
  }

private:
  ::embodied_interfaces::msg::TaskSpec msg_;
};

class Init_TaskSpec_instruction
{
public:
  Init_TaskSpec_instruction()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TaskSpec_target_class instruction(::embodied_interfaces::msg::TaskSpec::_instruction_type arg)
  {
    msg_.instruction = std::move(arg);
    return Init_TaskSpec_target_class(msg_);
  }

private:
  ::embodied_interfaces::msg::TaskSpec msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::msg::TaskSpec>()
{
  return embodied_interfaces::msg::builder::Init_TaskSpec_instruction();
}

}  // namespace embodied_interfaces

#endif  // EMBODIED_INTERFACES__MSG__DETAIL__TASK_SPEC__BUILDER_HPP_
