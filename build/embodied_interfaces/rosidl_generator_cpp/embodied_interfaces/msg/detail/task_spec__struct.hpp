// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from embodied_interfaces:msg/TaskSpec.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "embodied_interfaces/msg/task_spec.hpp"


#ifndef EMBODIED_INTERFACES__MSG__DETAIL__TASK_SPEC__STRUCT_HPP_
#define EMBODIED_INTERFACES__MSG__DETAIL__TASK_SPEC__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__embodied_interfaces__msg__TaskSpec __attribute__((deprecated))
#else
# define DEPRECATED__embodied_interfaces__msg__TaskSpec __declspec(deprecated)
#endif

namespace embodied_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TaskSpec_
{
  using Type = TaskSpec_<ContainerAllocator>;

  explicit TaskSpec_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->instruction = "";
      this->target_class = "";
      this->action = "";
      this->attribute = "";
      this->from_llm = false;
    }
  }

  explicit TaskSpec_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : instruction(_alloc),
    target_class(_alloc),
    action(_alloc),
    attribute(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->instruction = "";
      this->target_class = "";
      this->action = "";
      this->attribute = "";
      this->from_llm = false;
    }
  }

  // field types and members
  using _instruction_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _instruction_type instruction;
  using _target_class_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _target_class_type target_class;
  using _action_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _action_type action;
  using _attribute_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _attribute_type attribute;
  using _from_llm_type =
    bool;
  _from_llm_type from_llm;

  // setters for named parameter idiom
  Type & set__instruction(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->instruction = _arg;
    return *this;
  }
  Type & set__target_class(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->target_class = _arg;
    return *this;
  }
  Type & set__action(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->action = _arg;
    return *this;
  }
  Type & set__attribute(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->attribute = _arg;
    return *this;
  }
  Type & set__from_llm(
    const bool & _arg)
  {
    this->from_llm = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    embodied_interfaces::msg::TaskSpec_<ContainerAllocator> *;
  using ConstRawPtr =
    const embodied_interfaces::msg::TaskSpec_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<embodied_interfaces::msg::TaskSpec_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<embodied_interfaces::msg::TaskSpec_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::msg::TaskSpec_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::msg::TaskSpec_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      embodied_interfaces::msg::TaskSpec_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<embodied_interfaces::msg::TaskSpec_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<embodied_interfaces::msg::TaskSpec_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<embodied_interfaces::msg::TaskSpec_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__embodied_interfaces__msg__TaskSpec
    std::shared_ptr<embodied_interfaces::msg::TaskSpec_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__embodied_interfaces__msg__TaskSpec
    std::shared_ptr<embodied_interfaces::msg::TaskSpec_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TaskSpec_ & other) const
  {
    if (this->instruction != other.instruction) {
      return false;
    }
    if (this->target_class != other.target_class) {
      return false;
    }
    if (this->action != other.action) {
      return false;
    }
    if (this->attribute != other.attribute) {
      return false;
    }
    if (this->from_llm != other.from_llm) {
      return false;
    }
    return true;
  }
  bool operator!=(const TaskSpec_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TaskSpec_

// alias to use template instance with default allocator
using TaskSpec =
  embodied_interfaces::msg::TaskSpec_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace embodied_interfaces

#endif  // EMBODIED_INTERFACES__MSG__DETAIL__TASK_SPEC__STRUCT_HPP_
