// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from embodied_interfaces:srv/ParseInstruction.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/srv/parse_instruction.hpp"


#ifndef EMBODIED_INTERFACES__SRV__DETAIL__PARSE_INSTRUCTION__BUILDER_HPP_
#define EMBODIED_INTERFACES__SRV__DETAIL__PARSE_INSTRUCTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "embodied_interfaces/srv/detail/parse_instruction__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace embodied_interfaces
{

namespace srv
{

namespace builder
{

class Init_ParseInstruction_Request_instruction
{
public:
  Init_ParseInstruction_Request_instruction()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::embodied_interfaces::srv::ParseInstruction_Request instruction(::embodied_interfaces::srv::ParseInstruction_Request::_instruction_type arg)
  {
    msg_.instruction = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::srv::ParseInstruction_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::srv::ParseInstruction_Request>()
{
  return embodied_interfaces::srv::builder::Init_ParseInstruction_Request_instruction();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace srv
{

namespace builder
{

class Init_ParseInstruction_Response_task
{
public:
  explicit Init_ParseInstruction_Response_task(::embodied_interfaces::srv::ParseInstruction_Response & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::srv::ParseInstruction_Response task(::embodied_interfaces::srv::ParseInstruction_Response::_task_type arg)
  {
    msg_.task = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::srv::ParseInstruction_Response msg_;
};

class Init_ParseInstruction_Response_message
{
public:
  explicit Init_ParseInstruction_Response_message(::embodied_interfaces::srv::ParseInstruction_Response & msg)
  : msg_(msg)
  {}
  Init_ParseInstruction_Response_task message(::embodied_interfaces::srv::ParseInstruction_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_ParseInstruction_Response_task(msg_);
  }

private:
  ::embodied_interfaces::srv::ParseInstruction_Response msg_;
};

class Init_ParseInstruction_Response_success
{
public:
  Init_ParseInstruction_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ParseInstruction_Response_message success(::embodied_interfaces::srv::ParseInstruction_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ParseInstruction_Response_message(msg_);
  }

private:
  ::embodied_interfaces::srv::ParseInstruction_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::srv::ParseInstruction_Response>()
{
  return embodied_interfaces::srv::builder::Init_ParseInstruction_Response_success();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace srv
{

namespace builder
{

class Init_ParseInstruction_Event_response
{
public:
  explicit Init_ParseInstruction_Event_response(::embodied_interfaces::srv::ParseInstruction_Event & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::srv::ParseInstruction_Event response(::embodied_interfaces::srv::ParseInstruction_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::srv::ParseInstruction_Event msg_;
};

class Init_ParseInstruction_Event_request
{
public:
  explicit Init_ParseInstruction_Event_request(::embodied_interfaces::srv::ParseInstruction_Event & msg)
  : msg_(msg)
  {}
  Init_ParseInstruction_Event_response request(::embodied_interfaces::srv::ParseInstruction_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_ParseInstruction_Event_response(msg_);
  }

private:
  ::embodied_interfaces::srv::ParseInstruction_Event msg_;
};

class Init_ParseInstruction_Event_info
{
public:
  Init_ParseInstruction_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ParseInstruction_Event_request info(::embodied_interfaces::srv::ParseInstruction_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_ParseInstruction_Event_request(msg_);
  }

private:
  ::embodied_interfaces::srv::ParseInstruction_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::srv::ParseInstruction_Event>()
{
  return embodied_interfaces::srv::builder::Init_ParseInstruction_Event_info();
}

}  // namespace embodied_interfaces

#endif  // EMBODIED_INTERFACES__SRV__DETAIL__PARSE_INSTRUCTION__BUILDER_HPP_
