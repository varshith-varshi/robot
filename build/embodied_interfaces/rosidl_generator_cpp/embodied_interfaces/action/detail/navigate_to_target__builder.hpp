// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from embodied_interfaces:action/NavigateToTarget.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/action/navigate_to_target.hpp"


#ifndef EMBODIED_INTERFACES__ACTION__DETAIL__NAVIGATE_TO_TARGET__BUILDER_HPP_
#define EMBODIED_INTERFACES__ACTION__DETAIL__NAVIGATE_TO_TARGET__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "embodied_interfaces/action/detail/navigate_to_target__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_NavigateToTarget_Goal_allow_replanning
{
public:
  explicit Init_NavigateToTarget_Goal_allow_replanning(::embodied_interfaces::action::NavigateToTarget_Goal & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::NavigateToTarget_Goal allow_replanning(::embodied_interfaces::action::NavigateToTarget_Goal::_allow_replanning_type arg)
  {
    msg_.allow_replanning = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_Goal msg_;
};

class Init_NavigateToTarget_Goal_stop_distance
{
public:
  explicit Init_NavigateToTarget_Goal_stop_distance(::embodied_interfaces::action::NavigateToTarget_Goal & msg)
  : msg_(msg)
  {}
  Init_NavigateToTarget_Goal_allow_replanning stop_distance(::embodied_interfaces::action::NavigateToTarget_Goal::_stop_distance_type arg)
  {
    msg_.stop_distance = std::move(arg);
    return Init_NavigateToTarget_Goal_allow_replanning(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_Goal msg_;
};

class Init_NavigateToTarget_Goal_target_xy
{
public:
  Init_NavigateToTarget_Goal_target_xy()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToTarget_Goal_stop_distance target_xy(::embodied_interfaces::action::NavigateToTarget_Goal::_target_xy_type arg)
  {
    msg_.target_xy = std::move(arg);
    return Init_NavigateToTarget_Goal_stop_distance(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::NavigateToTarget_Goal>()
{
  return embodied_interfaces::action::builder::Init_NavigateToTarget_Goal_target_xy();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_NavigateToTarget_Result_final_status
{
public:
  explicit Init_NavigateToTarget_Result_final_status(::embodied_interfaces::action::NavigateToTarget_Result & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::NavigateToTarget_Result final_status(::embodied_interfaces::action::NavigateToTarget_Result::_final_status_type arg)
  {
    msg_.final_status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_Result msg_;
};

class Init_NavigateToTarget_Result_message
{
public:
  explicit Init_NavigateToTarget_Result_message(::embodied_interfaces::action::NavigateToTarget_Result & msg)
  : msg_(msg)
  {}
  Init_NavigateToTarget_Result_final_status message(::embodied_interfaces::action::NavigateToTarget_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_NavigateToTarget_Result_final_status(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_Result msg_;
};

class Init_NavigateToTarget_Result_success
{
public:
  Init_NavigateToTarget_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToTarget_Result_message success(::embodied_interfaces::action::NavigateToTarget_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_NavigateToTarget_Result_message(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::NavigateToTarget_Result>()
{
  return embodied_interfaces::action::builder::Init_NavigateToTarget_Result_success();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_NavigateToTarget_Feedback_obstacles_in_view
{
public:
  explicit Init_NavigateToTarget_Feedback_obstacles_in_view(::embodied_interfaces::action::NavigateToTarget_Feedback & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::NavigateToTarget_Feedback obstacles_in_view(::embodied_interfaces::action::NavigateToTarget_Feedback::_obstacles_in_view_type arg)
  {
    msg_.obstacles_in_view = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_Feedback msg_;
};

class Init_NavigateToTarget_Feedback_replanned_this_cycle
{
public:
  explicit Init_NavigateToTarget_Feedback_replanned_this_cycle(::embodied_interfaces::action::NavigateToTarget_Feedback & msg)
  : msg_(msg)
  {}
  Init_NavigateToTarget_Feedback_obstacles_in_view replanned_this_cycle(::embodied_interfaces::action::NavigateToTarget_Feedback::_replanned_this_cycle_type arg)
  {
    msg_.replanned_this_cycle = std::move(arg);
    return Init_NavigateToTarget_Feedback_obstacles_in_view(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_Feedback msg_;
};

class Init_NavigateToTarget_Feedback_distance_remaining
{
public:
  explicit Init_NavigateToTarget_Feedback_distance_remaining(::embodied_interfaces::action::NavigateToTarget_Feedback & msg)
  : msg_(msg)
  {}
  Init_NavigateToTarget_Feedback_replanned_this_cycle distance_remaining(::embodied_interfaces::action::NavigateToTarget_Feedback::_distance_remaining_type arg)
  {
    msg_.distance_remaining = std::move(arg);
    return Init_NavigateToTarget_Feedback_replanned_this_cycle(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_Feedback msg_;
};

class Init_NavigateToTarget_Feedback_current_xy
{
public:
  Init_NavigateToTarget_Feedback_current_xy()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToTarget_Feedback_distance_remaining current_xy(::embodied_interfaces::action::NavigateToTarget_Feedback::_current_xy_type arg)
  {
    msg_.current_xy = std::move(arg);
    return Init_NavigateToTarget_Feedback_distance_remaining(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::NavigateToTarget_Feedback>()
{
  return embodied_interfaces::action::builder::Init_NavigateToTarget_Feedback_current_xy();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_NavigateToTarget_SendGoal_Request_goal
{
public:
  explicit Init_NavigateToTarget_SendGoal_Request_goal(::embodied_interfaces::action::NavigateToTarget_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::NavigateToTarget_SendGoal_Request goal(::embodied_interfaces::action::NavigateToTarget_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_SendGoal_Request msg_;
};

class Init_NavigateToTarget_SendGoal_Request_goal_id
{
public:
  Init_NavigateToTarget_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToTarget_SendGoal_Request_goal goal_id(::embodied_interfaces::action::NavigateToTarget_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_NavigateToTarget_SendGoal_Request_goal(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::NavigateToTarget_SendGoal_Request>()
{
  return embodied_interfaces::action::builder::Init_NavigateToTarget_SendGoal_Request_goal_id();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_NavigateToTarget_SendGoal_Response_stamp
{
public:
  explicit Init_NavigateToTarget_SendGoal_Response_stamp(::embodied_interfaces::action::NavigateToTarget_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::NavigateToTarget_SendGoal_Response stamp(::embodied_interfaces::action::NavigateToTarget_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_SendGoal_Response msg_;
};

class Init_NavigateToTarget_SendGoal_Response_accepted
{
public:
  Init_NavigateToTarget_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToTarget_SendGoal_Response_stamp accepted(::embodied_interfaces::action::NavigateToTarget_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_NavigateToTarget_SendGoal_Response_stamp(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::NavigateToTarget_SendGoal_Response>()
{
  return embodied_interfaces::action::builder::Init_NavigateToTarget_SendGoal_Response_accepted();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_NavigateToTarget_SendGoal_Event_response
{
public:
  explicit Init_NavigateToTarget_SendGoal_Event_response(::embodied_interfaces::action::NavigateToTarget_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::NavigateToTarget_SendGoal_Event response(::embodied_interfaces::action::NavigateToTarget_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_SendGoal_Event msg_;
};

class Init_NavigateToTarget_SendGoal_Event_request
{
public:
  explicit Init_NavigateToTarget_SendGoal_Event_request(::embodied_interfaces::action::NavigateToTarget_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_NavigateToTarget_SendGoal_Event_response request(::embodied_interfaces::action::NavigateToTarget_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_NavigateToTarget_SendGoal_Event_response(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_SendGoal_Event msg_;
};

class Init_NavigateToTarget_SendGoal_Event_info
{
public:
  Init_NavigateToTarget_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToTarget_SendGoal_Event_request info(::embodied_interfaces::action::NavigateToTarget_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_NavigateToTarget_SendGoal_Event_request(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::NavigateToTarget_SendGoal_Event>()
{
  return embodied_interfaces::action::builder::Init_NavigateToTarget_SendGoal_Event_info();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_NavigateToTarget_GetResult_Request_goal_id
{
public:
  Init_NavigateToTarget_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::embodied_interfaces::action::NavigateToTarget_GetResult_Request goal_id(::embodied_interfaces::action::NavigateToTarget_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::NavigateToTarget_GetResult_Request>()
{
  return embodied_interfaces::action::builder::Init_NavigateToTarget_GetResult_Request_goal_id();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_NavigateToTarget_GetResult_Response_result
{
public:
  explicit Init_NavigateToTarget_GetResult_Response_result(::embodied_interfaces::action::NavigateToTarget_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::NavigateToTarget_GetResult_Response result(::embodied_interfaces::action::NavigateToTarget_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_GetResult_Response msg_;
};

class Init_NavigateToTarget_GetResult_Response_status
{
public:
  Init_NavigateToTarget_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToTarget_GetResult_Response_result status(::embodied_interfaces::action::NavigateToTarget_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_NavigateToTarget_GetResult_Response_result(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::NavigateToTarget_GetResult_Response>()
{
  return embodied_interfaces::action::builder::Init_NavigateToTarget_GetResult_Response_status();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_NavigateToTarget_GetResult_Event_response
{
public:
  explicit Init_NavigateToTarget_GetResult_Event_response(::embodied_interfaces::action::NavigateToTarget_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::NavigateToTarget_GetResult_Event response(::embodied_interfaces::action::NavigateToTarget_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_GetResult_Event msg_;
};

class Init_NavigateToTarget_GetResult_Event_request
{
public:
  explicit Init_NavigateToTarget_GetResult_Event_request(::embodied_interfaces::action::NavigateToTarget_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_NavigateToTarget_GetResult_Event_response request(::embodied_interfaces::action::NavigateToTarget_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_NavigateToTarget_GetResult_Event_response(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_GetResult_Event msg_;
};

class Init_NavigateToTarget_GetResult_Event_info
{
public:
  Init_NavigateToTarget_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToTarget_GetResult_Event_request info(::embodied_interfaces::action::NavigateToTarget_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_NavigateToTarget_GetResult_Event_request(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::NavigateToTarget_GetResult_Event>()
{
  return embodied_interfaces::action::builder::Init_NavigateToTarget_GetResult_Event_info();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_NavigateToTarget_FeedbackMessage_feedback
{
public:
  explicit Init_NavigateToTarget_FeedbackMessage_feedback(::embodied_interfaces::action::NavigateToTarget_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::NavigateToTarget_FeedbackMessage feedback(::embodied_interfaces::action::NavigateToTarget_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_FeedbackMessage msg_;
};

class Init_NavigateToTarget_FeedbackMessage_goal_id
{
public:
  Init_NavigateToTarget_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToTarget_FeedbackMessage_feedback goal_id(::embodied_interfaces::action::NavigateToTarget_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_NavigateToTarget_FeedbackMessage_feedback(msg_);
  }

private:
  ::embodied_interfaces::action::NavigateToTarget_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::NavigateToTarget_FeedbackMessage>()
{
  return embodied_interfaces::action::builder::Init_NavigateToTarget_FeedbackMessage_goal_id();
}

}  // namespace embodied_interfaces

#endif  // EMBODIED_INTERFACES__ACTION__DETAIL__NAVIGATE_TO_TARGET__BUILDER_HPP_
