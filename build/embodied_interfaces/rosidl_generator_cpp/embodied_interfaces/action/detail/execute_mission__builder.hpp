// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from embodied_interfaces:action/ExecuteMission.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/action/execute_mission.hpp"


#ifndef EMBODIED_INTERFACES__ACTION__DETAIL__EXECUTE_MISSION__BUILDER_HPP_
#define EMBODIED_INTERFACES__ACTION__DETAIL__EXECUTE_MISSION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "embodied_interfaces/action/detail/execute_mission__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteMission_Goal_instruction
{
public:
  Init_ExecuteMission_Goal_instruction()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::embodied_interfaces::action::ExecuteMission_Goal instruction(::embodied_interfaces::action::ExecuteMission_Goal::_instruction_type arg)
  {
    msg_.instruction = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::ExecuteMission_Goal>()
{
  return embodied_interfaces::action::builder::Init_ExecuteMission_Goal_instruction();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteMission_Result_task
{
public:
  explicit Init_ExecuteMission_Result_task(::embodied_interfaces::action::ExecuteMission_Result & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::ExecuteMission_Result task(::embodied_interfaces::action::ExecuteMission_Result::_task_type arg)
  {
    msg_.task = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_Result msg_;
};

class Init_ExecuteMission_Result_message
{
public:
  explicit Init_ExecuteMission_Result_message(::embodied_interfaces::action::ExecuteMission_Result & msg)
  : msg_(msg)
  {}
  Init_ExecuteMission_Result_task message(::embodied_interfaces::action::ExecuteMission_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_ExecuteMission_Result_task(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_Result msg_;
};

class Init_ExecuteMission_Result_success
{
public:
  Init_ExecuteMission_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteMission_Result_message success(::embodied_interfaces::action::ExecuteMission_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ExecuteMission_Result_message(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::ExecuteMission_Result>()
{
  return embodied_interfaces::action::builder::Init_ExecuteMission_Result_success();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteMission_Feedback_last_known_target_xy
{
public:
  explicit Init_ExecuteMission_Feedback_last_known_target_xy(::embodied_interfaces::action::ExecuteMission_Feedback & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::ExecuteMission_Feedback last_known_target_xy(::embodied_interfaces::action::ExecuteMission_Feedback::_last_known_target_xy_type arg)
  {
    msg_.last_known_target_xy = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_Feedback msg_;
};

class Init_ExecuteMission_Feedback_status_text
{
public:
  explicit Init_ExecuteMission_Feedback_status_text(::embodied_interfaces::action::ExecuteMission_Feedback & msg)
  : msg_(msg)
  {}
  Init_ExecuteMission_Feedback_last_known_target_xy status_text(::embodied_interfaces::action::ExecuteMission_Feedback::_status_text_type arg)
  {
    msg_.status_text = std::move(arg);
    return Init_ExecuteMission_Feedback_last_known_target_xy(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_Feedback msg_;
};

class Init_ExecuteMission_Feedback_state
{
public:
  Init_ExecuteMission_Feedback_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteMission_Feedback_status_text state(::embodied_interfaces::action::ExecuteMission_Feedback::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_ExecuteMission_Feedback_status_text(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::ExecuteMission_Feedback>()
{
  return embodied_interfaces::action::builder::Init_ExecuteMission_Feedback_state();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteMission_SendGoal_Request_goal
{
public:
  explicit Init_ExecuteMission_SendGoal_Request_goal(::embodied_interfaces::action::ExecuteMission_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::ExecuteMission_SendGoal_Request goal(::embodied_interfaces::action::ExecuteMission_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_SendGoal_Request msg_;
};

class Init_ExecuteMission_SendGoal_Request_goal_id
{
public:
  Init_ExecuteMission_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteMission_SendGoal_Request_goal goal_id(::embodied_interfaces::action::ExecuteMission_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ExecuteMission_SendGoal_Request_goal(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::ExecuteMission_SendGoal_Request>()
{
  return embodied_interfaces::action::builder::Init_ExecuteMission_SendGoal_Request_goal_id();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteMission_SendGoal_Response_stamp
{
public:
  explicit Init_ExecuteMission_SendGoal_Response_stamp(::embodied_interfaces::action::ExecuteMission_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::ExecuteMission_SendGoal_Response stamp(::embodied_interfaces::action::ExecuteMission_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_SendGoal_Response msg_;
};

class Init_ExecuteMission_SendGoal_Response_accepted
{
public:
  Init_ExecuteMission_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteMission_SendGoal_Response_stamp accepted(::embodied_interfaces::action::ExecuteMission_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_ExecuteMission_SendGoal_Response_stamp(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::ExecuteMission_SendGoal_Response>()
{
  return embodied_interfaces::action::builder::Init_ExecuteMission_SendGoal_Response_accepted();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteMission_SendGoal_Event_response
{
public:
  explicit Init_ExecuteMission_SendGoal_Event_response(::embodied_interfaces::action::ExecuteMission_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::ExecuteMission_SendGoal_Event response(::embodied_interfaces::action::ExecuteMission_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_SendGoal_Event msg_;
};

class Init_ExecuteMission_SendGoal_Event_request
{
public:
  explicit Init_ExecuteMission_SendGoal_Event_request(::embodied_interfaces::action::ExecuteMission_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_ExecuteMission_SendGoal_Event_response request(::embodied_interfaces::action::ExecuteMission_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_ExecuteMission_SendGoal_Event_response(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_SendGoal_Event msg_;
};

class Init_ExecuteMission_SendGoal_Event_info
{
public:
  Init_ExecuteMission_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteMission_SendGoal_Event_request info(::embodied_interfaces::action::ExecuteMission_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_ExecuteMission_SendGoal_Event_request(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::ExecuteMission_SendGoal_Event>()
{
  return embodied_interfaces::action::builder::Init_ExecuteMission_SendGoal_Event_info();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteMission_GetResult_Request_goal_id
{
public:
  Init_ExecuteMission_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::embodied_interfaces::action::ExecuteMission_GetResult_Request goal_id(::embodied_interfaces::action::ExecuteMission_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::ExecuteMission_GetResult_Request>()
{
  return embodied_interfaces::action::builder::Init_ExecuteMission_GetResult_Request_goal_id();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteMission_GetResult_Response_result
{
public:
  explicit Init_ExecuteMission_GetResult_Response_result(::embodied_interfaces::action::ExecuteMission_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::ExecuteMission_GetResult_Response result(::embodied_interfaces::action::ExecuteMission_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_GetResult_Response msg_;
};

class Init_ExecuteMission_GetResult_Response_status
{
public:
  Init_ExecuteMission_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteMission_GetResult_Response_result status(::embodied_interfaces::action::ExecuteMission_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_ExecuteMission_GetResult_Response_result(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::ExecuteMission_GetResult_Response>()
{
  return embodied_interfaces::action::builder::Init_ExecuteMission_GetResult_Response_status();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteMission_GetResult_Event_response
{
public:
  explicit Init_ExecuteMission_GetResult_Event_response(::embodied_interfaces::action::ExecuteMission_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::ExecuteMission_GetResult_Event response(::embodied_interfaces::action::ExecuteMission_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_GetResult_Event msg_;
};

class Init_ExecuteMission_GetResult_Event_request
{
public:
  explicit Init_ExecuteMission_GetResult_Event_request(::embodied_interfaces::action::ExecuteMission_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_ExecuteMission_GetResult_Event_response request(::embodied_interfaces::action::ExecuteMission_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_ExecuteMission_GetResult_Event_response(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_GetResult_Event msg_;
};

class Init_ExecuteMission_GetResult_Event_info
{
public:
  Init_ExecuteMission_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteMission_GetResult_Event_request info(::embodied_interfaces::action::ExecuteMission_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_ExecuteMission_GetResult_Event_request(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::ExecuteMission_GetResult_Event>()
{
  return embodied_interfaces::action::builder::Init_ExecuteMission_GetResult_Event_info();
}

}  // namespace embodied_interfaces


namespace embodied_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteMission_FeedbackMessage_feedback
{
public:
  explicit Init_ExecuteMission_FeedbackMessage_feedback(::embodied_interfaces::action::ExecuteMission_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::embodied_interfaces::action::ExecuteMission_FeedbackMessage feedback(::embodied_interfaces::action::ExecuteMission_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_FeedbackMessage msg_;
};

class Init_ExecuteMission_FeedbackMessage_goal_id
{
public:
  Init_ExecuteMission_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteMission_FeedbackMessage_feedback goal_id(::embodied_interfaces::action::ExecuteMission_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ExecuteMission_FeedbackMessage_feedback(msg_);
  }

private:
  ::embodied_interfaces::action::ExecuteMission_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::embodied_interfaces::action::ExecuteMission_FeedbackMessage>()
{
  return embodied_interfaces::action::builder::Init_ExecuteMission_FeedbackMessage_goal_id();
}

}  // namespace embodied_interfaces

#endif  // EMBODIED_INTERFACES__ACTION__DETAIL__EXECUTE_MISSION__BUILDER_HPP_
