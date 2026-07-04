// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from embodied_interfaces:msg/TaskSpec.idl
// generated code does not contain a copyright notice
#include "embodied_interfaces/msg/detail/task_spec__rosidl_typesupport_fastrtps_cpp.hpp"
#include "embodied_interfaces/msg/detail/task_spec__functions.h"
#include "embodied_interfaces/msg/detail/task_spec__struct.hpp"

#include <cstddef>
#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace embodied_interfaces
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{


bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_embodied_interfaces
cdr_serialize(
  const embodied_interfaces::msg::TaskSpec & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: instruction
  cdr << ros_message.instruction;

  // Member: target_class
  cdr << ros_message.target_class;

  // Member: action
  cdr << ros_message.action;

  // Member: attribute
  cdr << ros_message.attribute;

  // Member: from_llm
  cdr << (ros_message.from_llm ? true : false);

  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_embodied_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  embodied_interfaces::msg::TaskSpec & ros_message)
{
  // Member: instruction
  cdr >> ros_message.instruction;

  // Member: target_class
  cdr >> ros_message.target_class;

  // Member: action
  cdr >> ros_message.action;

  // Member: attribute
  cdr >> ros_message.attribute;

  // Member: from_llm
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.from_llm = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_embodied_interfaces
get_serialized_size(
  const embodied_interfaces::msg::TaskSpec & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: instruction
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.instruction.size() + 1);

  // Member: target_class
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.target_class.size() + 1);

  // Member: action
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.action.size() + 1);

  // Member: attribute
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.attribute.size() + 1);

  // Member: from_llm
  {
    size_t item_size = sizeof(ros_message.from_llm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_embodied_interfaces
max_serialized_size_TaskSpec(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Member: instruction
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // Member: target_class
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // Member: action
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // Member: attribute
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // Member: from_llm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = embodied_interfaces::msg::TaskSpec;
    is_plain =
      (
      offsetof(DataType, from_llm) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_embodied_interfaces
cdr_serialize_key(
  const embodied_interfaces::msg::TaskSpec & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: instruction
  cdr << ros_message.instruction;

  // Member: target_class
  cdr << ros_message.target_class;

  // Member: action
  cdr << ros_message.action;

  // Member: attribute
  cdr << ros_message.attribute;

  // Member: from_llm
  cdr << (ros_message.from_llm ? true : false);

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_embodied_interfaces
get_serialized_size_key(
  const embodied_interfaces::msg::TaskSpec & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: instruction
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.instruction.size() + 1);

  // Member: target_class
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.target_class.size() + 1);

  // Member: action
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.action.size() + 1);

  // Member: attribute
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.attribute.size() + 1);

  // Member: from_llm
  {
    size_t item_size = sizeof(ros_message.from_llm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_embodied_interfaces
max_serialized_size_key_TaskSpec(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Member: instruction
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Member: target_class
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Member: action
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Member: attribute
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Member: from_llm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = embodied_interfaces::msg::TaskSpec;
    is_plain =
      (
      offsetof(DataType, from_llm) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}


static bool _TaskSpec__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const embodied_interfaces::msg::TaskSpec *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _TaskSpec__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<embodied_interfaces::msg::TaskSpec *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _TaskSpec__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const embodied_interfaces::msg::TaskSpec *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _TaskSpec__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_TaskSpec(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _TaskSpec__callbacks = {
  "embodied_interfaces::msg",
  "TaskSpec",
  _TaskSpec__cdr_serialize,
  _TaskSpec__cdr_deserialize,
  _TaskSpec__get_serialized_size,
  _TaskSpec__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _TaskSpec__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_TaskSpec__callbacks,
  get_message_typesupport_handle_function,
  &embodied_interfaces__msg__TaskSpec__get_type_hash,
  &embodied_interfaces__msg__TaskSpec__get_type_description,
  &embodied_interfaces__msg__TaskSpec__get_type_description_sources,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace embodied_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_embodied_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<embodied_interfaces::msg::TaskSpec>()
{
  return &embodied_interfaces::msg::typesupport_fastrtps_cpp::_TaskSpec__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, embodied_interfaces, msg, TaskSpec)() {
  return &embodied_interfaces::msg::typesupport_fastrtps_cpp::_TaskSpec__handle;
}

#ifdef __cplusplus
}
#endif
