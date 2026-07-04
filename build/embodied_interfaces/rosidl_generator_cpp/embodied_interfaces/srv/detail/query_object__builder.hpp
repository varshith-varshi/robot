// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from embodied_interfaces:srv/QueryObject.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/srv/query_object.hpp"


#ifndef EMBODIED_INTERFACES__SRV__DETAIL__QUERY_OBJECT__BUILDER_HPP_
#define EMBODIED_INTERFACES__SRV__DETAIL__QUERY_OBJECT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "embodied_interfaces/srv/detail/query_object__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace embodied_interfaces
{

namespace srv
{

namespace builder
{

class Init_QueryObject_Request_max_age_sec
{
public:
  explicit Init_QueryObject_Request_max_age_sec(::embodied_interfaces::srv::QueryObject_Request & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::srv::QueryObject_Request max_age_sec(::embodied_interfaces::srv::QueryObject_Request::_max_age_sec_type arg)
  {
    msg_.max_age_sec = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::srv::QueryObject_Request msg_;
};

class Init_QueryObject_Request_attribute
{
public:
  explicit Init_QueryObject_Request_attribute(::embodied_interfaces::srv::QueryObject_Request & msg)
  : msg_(msg)
  {}
  Init_QueryObject_Request_max_age_sec attribute(::embodied_interfaces::srv::QueryObject_Request::_attribute_type arg)
  {
    msg_.attribute = std::move(arg);
    return Init_QueryObject_Request_max_age_sec(msg_);
  }

private:
  ::embodied_interfaces::srv::QueryObject_Request msg_;
};

class Init_QueryObject_Request_target_class
{
public:
  Init_QueryObject_Request_target_class()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_QueryObject_Request_attribute target_class(::embodied_interfaces::srv::QueryObject_Request::_target_class_type arg)
  {
    msg_.target_class = std::move(arg);
    return Init_QueryObject_Request_attribute(msg_);
  }

private:
  ::embodied_interfaces::srv::QueryObject_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::srv::QueryObject_Request>()
{
  return embodied_interfaces::srv::builder::Init_QueryObject_Request_target_class();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace srv
{

namespace builder
{

class Init_QueryObject_Response_match
{
public:
  explicit Init_QueryObject_Response_match(::embodied_interfaces::srv::QueryObject_Response & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::srv::QueryObject_Response match(::embodied_interfaces::srv::QueryObject_Response::_match_type arg)
  {
    msg_.match = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::srv::QueryObject_Response msg_;
};

class Init_QueryObject_Response_found
{
public:
  Init_QueryObject_Response_found()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_QueryObject_Response_match found(::embodied_interfaces::srv::QueryObject_Response::_found_type arg)
  {
    msg_.found = std::move(arg);
    return Init_QueryObject_Response_match(msg_);
  }

private:
  ::embodied_interfaces::srv::QueryObject_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::srv::QueryObject_Response>()
{
  return embodied_interfaces::srv::builder::Init_QueryObject_Response_found();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace srv
{

namespace builder
{

class Init_QueryObject_Event_response
{
public:
  explicit Init_QueryObject_Event_response(::embodied_interfaces::srv::QueryObject_Event & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::srv::QueryObject_Event response(::embodied_interfaces::srv::QueryObject_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::srv::QueryObject_Event msg_;
};

class Init_QueryObject_Event_request
{
public:
  explicit Init_QueryObject_Event_request(::embodied_interfaces::srv::QueryObject_Event & msg)
  : msg_(msg)
  {}
  Init_QueryObject_Event_response request(::embodied_interfaces::srv::QueryObject_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_QueryObject_Event_response(msg_);
  }

private:
  ::embodied_interfaces::srv::QueryObject_Event msg_;
};

class Init_QueryObject_Event_info
{
public:
  Init_QueryObject_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_QueryObject_Event_request info(::embodied_interfaces::srv::QueryObject_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_QueryObject_Event_request(msg_);
  }

private:
  ::embodied_interfaces::srv::QueryObject_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::srv::QueryObject_Event>()
{
  return embodied_interfaces::srv::builder::Init_QueryObject_Event_info();
}

}  // namespace embodied_interfaces

#endif  // EMBODIED_INTERFACES__SRV__DETAIL__QUERY_OBJECT__BUILDER_HPP_
