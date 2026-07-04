// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from embodied_interfaces:action/ExecuteMission.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/action/execute_mission.hpp"


#ifndef EMBODIED_INTERFACES__ACTION__DETAIL__EXECUTE_MISSION__STRUCT_HPP_
#define EMBODIED_INTERFACES__ACTION__DETAIL__EXECUTE_MISSION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_Goal __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_Goal __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteMission_Goal_
{
  using Type = ExecuteMission_Goal_<ContainerAllocator>;

  explicit ExecuteMission_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->instruction = "";
    }
  }

  explicit ExecuteMission_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : instruction(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->instruction = "";
    }
  }

  // field types and members
  using _instruction_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _instruction_type instruction;

  // setters for named parameter idiom
  Type & set__instruction(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->instruction = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_Goal
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_Goal
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteMission_Goal_ & other) const
  {
    if (this->instruction != other.instruction) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteMission_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteMission_Goal_

// alias to use template instance with default allocator
using ExecuteMission_Goal =
  embodied_interfaces::action::ExecuteMission_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace embodied_interfaces


// Include directives for member types
// Member 'task'
#include "embodied_interfaces/msg/detail/task_spec__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_Result __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_Result __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteMission_Result_
{
  using Type = ExecuteMission_Result_<ContainerAllocator>;

  explicit ExecuteMission_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : task(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  explicit ExecuteMission_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc),
    task(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _task_type =
    embodied_interfaces::msg::TaskSpec_<ContainerAllocator>;
  _task_type task;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }
  Type & set__task(
    const embodied_interfaces::msg::TaskSpec_<ContainerAllocator> & _arg)
  {
    this->task = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_Result
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_Result
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteMission_Result_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    if (this->task != other.task) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteMission_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteMission_Result_

// alias to use template instance with default allocator
using ExecuteMission_Result =
  embodied_interfaces::action::ExecuteMission_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace embodied_interfaces


// Include directives for member types
// Member 'last_known_target_xy'
#include "geometry_msgs/msg/detail/point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_Feedback __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteMission_Feedback_
{
  using Type = ExecuteMission_Feedback_<ContainerAllocator>;

  explicit ExecuteMission_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : last_known_target_xy(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->state = "";
      this->status_text = "";
    }
  }

  explicit ExecuteMission_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : state(_alloc),
    status_text(_alloc),
    last_known_target_xy(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->state = "";
      this->status_text = "";
    }
  }

  // field types and members
  using _state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _state_type state;
  using _status_text_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _status_text_type status_text;
  using _last_known_target_xy_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _last_known_target_xy_type last_known_target_xy;

  // setters for named parameter idiom
  Type & set__state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->state = _arg;
    return *this;
  }
  Type & set__status_text(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->status_text = _arg;
    return *this;
  }
  Type & set__last_known_target_xy(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->last_known_target_xy = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_Feedback
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_Feedback
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteMission_Feedback_ & other) const
  {
    if (this->state != other.state) {
      return false;
    }
    if (this->status_text != other.status_text) {
      return false;
    }
    if (this->last_known_target_xy != other.last_known_target_xy) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteMission_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteMission_Feedback_

// alias to use template instance with default allocator
using ExecuteMission_Feedback =
  embodied_interfaces::action::ExecuteMission_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace embodied_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "embodied_interfaces/action/detail/execute_mission__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_SendGoal_Request __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteMission_SendGoal_Request_
{
  using Type = ExecuteMission_SendGoal_Request_<ContainerAllocator>;

  explicit ExecuteMission_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit ExecuteMission_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const embodied_interfaces::action::ExecuteMission_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_SendGoal_Request
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_SendGoal_Request
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteMission_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteMission_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteMission_SendGoal_Request_

// alias to use template instance with default allocator
using ExecuteMission_SendGoal_Request =
  embodied_interfaces::action::ExecuteMission_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace embodied_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_SendGoal_Response __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteMission_SendGoal_Response_
{
  using Type = ExecuteMission_SendGoal_Response_<ContainerAllocator>;

  explicit ExecuteMission_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit ExecuteMission_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_SendGoal_Response
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_SendGoal_Response
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteMission_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteMission_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteMission_SendGoal_Response_

// alias to use template instance with default allocator
using ExecuteMission_SendGoal_Response =
  embodied_interfaces::action::ExecuteMission_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace embodied_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_SendGoal_Event __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteMission_SendGoal_Event_
{
  using Type = ExecuteMission_SendGoal_Event_<ContainerAllocator>;

  explicit ExecuteMission_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit ExecuteMission_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<embodied_interfaces::action::ExecuteMission_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<embodied_interfaces::action::ExecuteMission_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    embodied_interfaces::action::ExecuteMission_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::action::ExecuteMission_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_SendGoal_Event
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_SendGoal_Event
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteMission_SendGoal_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteMission_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteMission_SendGoal_Event_

// alias to use template instance with default allocator
using ExecuteMission_SendGoal_Event =
  embodied_interfaces::action::ExecuteMission_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace embodied_interfaces

namespace embodied_interfaces
{

namespace action
{

struct ExecuteMission_SendGoal
{
  using Request = embodied_interfaces::action::ExecuteMission_SendGoal_Request;
  using Response = embodied_interfaces::action::ExecuteMission_SendGoal_Response;
  using Event = embodied_interfaces::action::ExecuteMission_SendGoal_Event;
};

}  // namespace action

}  // namespace embodied_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_GetResult_Request __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteMission_GetResult_Request_
{
  using Type = ExecuteMission_GetResult_Request_<ContainerAllocator>;

  explicit ExecuteMission_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit ExecuteMission_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_GetResult_Request
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_GetResult_Request
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteMission_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteMission_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteMission_GetResult_Request_

// alias to use template instance with default allocator
using ExecuteMission_GetResult_Request =
  embodied_interfaces::action::ExecuteMission_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace embodied_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "embodied_interfaces/action/detail/execute_mission__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_GetResult_Response __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteMission_GetResult_Response_
{
  using Type = ExecuteMission_GetResult_Response_<ContainerAllocator>;

  explicit ExecuteMission_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit ExecuteMission_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const embodied_interfaces::action::ExecuteMission_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_GetResult_Response
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_GetResult_Response
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteMission_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteMission_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteMission_GetResult_Response_

// alias to use template instance with default allocator
using ExecuteMission_GetResult_Response =
  embodied_interfaces::action::ExecuteMission_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace embodied_interfaces


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_GetResult_Event __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteMission_GetResult_Event_
{
  using Type = ExecuteMission_GetResult_Event_<ContainerAllocator>;

  explicit ExecuteMission_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit ExecuteMission_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<embodied_interfaces::action::ExecuteMission_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<embodied_interfaces::action::ExecuteMission_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    embodied_interfaces::action::ExecuteMission_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::action::ExecuteMission_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_GetResult_Event
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_GetResult_Event
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteMission_GetResult_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteMission_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteMission_GetResult_Event_

// alias to use template instance with default allocator
using ExecuteMission_GetResult_Event =
  embodied_interfaces::action::ExecuteMission_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace embodied_interfaces

namespace embodied_interfaces
{

namespace action
{

struct ExecuteMission_GetResult
{
  using Request = embodied_interfaces::action::ExecuteMission_GetResult_Request;
  using Response = embodied_interfaces::action::ExecuteMission_GetResult_Response;
  using Event = embodied_interfaces::action::ExecuteMission_GetResult_Event;
};

}  // namespace action

}  // namespace embodied_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "embodied_interfaces/action/detail/execute_mission__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__action__ExecuteMission_FeedbackMessage __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteMission_FeedbackMessage_
{
  using Type = ExecuteMission_FeedbackMessage_<ContainerAllocator>;

  explicit ExecuteMission_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit ExecuteMission_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const embodied_interfaces::action::ExecuteMission_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    embodied_interfaces::action::ExecuteMission_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::action::ExecuteMission_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::action::ExecuteMission_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::action::ExecuteMission_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::action::ExecuteMission_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_FeedbackMessage
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__action__ExecuteMission_FeedbackMessage
    std::shared_ptr<embodied_interfaces::action::ExecuteMission_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteMission_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteMission_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteMission_FeedbackMessage_

// alias to use template instance with default allocator
using ExecuteMission_FeedbackMessage =
  embodied_interfaces::action::ExecuteMission_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace embodied_interfaces

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace embodied_interfaces
{

namespace action
{

struct ExecuteMission
{
  /// The goal message defined in the action definition.
  using Goal = embodied_interfaces::action::ExecuteMission_Goal;
  /// The result message defined in the action definition.
  using Result = embodied_interfaces::action::ExecuteMission_Result;
  /// The feedback message defined in the action definition.
  using Feedback = embodied_interfaces::action::ExecuteMission_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = embodied_interfaces::action::ExecuteMission_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = embodied_interfaces::action::ExecuteMission_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = embodied_interfaces::action::ExecuteMission_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct ExecuteMission ExecuteMission;

}  // namespace action

}  // namespace embodied_interfaces

#endif  // EMBODIED_INTERFACES__ACTION__DETAIL__EXECUTE_MISSION__STRUCT_HPP_
