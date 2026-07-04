// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from embodied_interfaces:srv/ParseInstruction.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/srv/parse_instruction.hpp"


#ifndef EMBODIED_INTERFACES__SRV__DETAIL__PARSE_INSTRUCTION__STRUCT_HPP_
#define EMBODIED_INTERFACES__SRV__DETAIL__PARSE_INSTRUCTION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__srv__ParseInstruction_Request __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__srv__ParseInstruction_Request __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ParseInstruction_Request_
{
  using Type = ParseInstruction_Request_<ContainerAllocator>;

  explicit ParseInstruction_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->instruction = "";
    }
  }

  explicit ParseInstruction_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__srv__ParseInstruction_Request
    std::shared_ptr<embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__srv__ParseInstruction_Request
    std::shared_ptr<embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ParseInstruction_Request_ & other) const
  {
    if (this->instruction != other.instruction) {
      return false;
    }
    return true;
  }
  bool operator!=(const ParseInstruction_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ParseInstruction_Request_

// alias to use template instance with default allocator
using ParseInstruction_Request =
  embodied_interfaces::srv::ParseInstruction_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace embodied_interfaces


// Include directives for member types
// Member 'task'
#include "embodied_interfaces/msg/detail/task_spec__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__srv__ParseInstruction_Response __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__srv__ParseInstruction_Response __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ParseInstruction_Response_
{
  using Type = ParseInstruction_Response_<ContainerAllocator>;

  explicit ParseInstruction_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : task(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  explicit ParseInstruction_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__srv__ParseInstruction_Response
    std::shared_ptr<embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__srv__ParseInstruction_Response
    std::shared_ptr<embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ParseInstruction_Response_ & other) const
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
  bool operator!=(const ParseInstruction_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ParseInstruction_Response_

// alias to use template instance with default allocator
using ParseInstruction_Response =
  embodied_interfaces::srv::ParseInstruction_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace embodied_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__srv__ParseInstruction_Event __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__srv__ParseInstruction_Event __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ParseInstruction_Event_
{
  using Type = ParseInstruction_Event_<ContainerAllocator>;

  explicit ParseInstruction_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit ParseInstruction_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<embodied_interfaces::srv::ParseInstruction_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<embodied_interfaces::srv::ParseInstruction_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    embodied_interfaces::srv::ParseInstruction_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::srv::ParseInstruction_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::srv::ParseInstruction_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::srv::ParseInstruction_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::srv::ParseInstruction_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::srv::ParseInstruction_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::srv::ParseInstruction_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::srv::ParseInstruction_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::srv::ParseInstruction_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::srv::ParseInstruction_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__srv__ParseInstruction_Event
    std::shared_ptr<embodied_interfaces::srv::ParseInstruction_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__srv__ParseInstruction_Event
    std::shared_ptr<embodied_interfaces::srv::ParseInstruction_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ParseInstruction_Event_ & other) const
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
  bool operator!=(const ParseInstruction_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ParseInstruction_Event_

// alias to use template instance with default allocator
using ParseInstruction_Event =
  embodied_interfaces::srv::ParseInstruction_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace embodied_interfaces

namespace embodied_interfaces
{

namespace srv
{

struct ParseInstruction
{
  using Request = embodied_interfaces::srv::ParseInstruction_Request;
  using Response = embodied_interfaces::srv::ParseInstruction_Response;
  using Event = embodied_interfaces::srv::ParseInstruction_Event;
};

}  // namespace srv

}  // namespace embodied_interfaces

#endif  // EMBODIED_INTERFACES__SRV__DETAIL__PARSE_INSTRUCTION__STRUCT_HPP_
