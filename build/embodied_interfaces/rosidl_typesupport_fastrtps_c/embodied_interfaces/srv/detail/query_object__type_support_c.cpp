// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from embodied_interfaces:srv/QueryObject.idl
// generated code does not contain a copyright notice
#include "embodied_interfaces/srv/detail/query_object__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "embodied_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "embodied_interfaces/srv/detail/query_object__struct.h"
#include "embodied_interfaces/srv/detail/query_object__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/string.h"  // attribute, target_class
#include "rosidl_runtime_c/string_functions.h"  // attribute, target_class

// forward declare type support functions


using _QueryObject_Request__ros_msg_type = embodied_interfaces__srv__QueryObject_Request;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
bool cdr_serialize_embodied_interfaces__srv__QueryObject_Request(
  const embodied_interfaces__srv__QueryObject_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: target_class
  {
    const rosidl_runtime_c__String * str = &ros_message->target_class;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: attribute
  {
    const rosidl_runtime_c__String * str = &ros_message->attribute;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: max_age_sec
  {
    cdr << ros_message->max_age_sec;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
bool cdr_deserialize_embodied_interfaces__srv__QueryObject_Request(
  eprosima::fastcdr::Cdr & cdr,
  embodied_interfaces__srv__QueryObject_Request * ros_message)
{
  // Field name: target_class
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->target_class.data) {
      rosidl_runtime_c__String__init(&ros_message->target_class);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->target_class,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'target_class'\n");
      return false;
    }
  }

  // Field name: attribute
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->attribute.data) {
      rosidl_runtime_c__String__init(&ros_message->attribute);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->attribute,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'attribute'\n");
      return false;
    }
  }

  // Field name: max_age_sec
  {
    cdr >> ros_message->max_age_sec;
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t get_serialized_size_embodied_interfaces__srv__QueryObject_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _QueryObject_Request__ros_msg_type * ros_message = static_cast<const _QueryObject_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: target_class
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->target_class.size + 1);

  // Field name: attribute
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->attribute.size + 1);

  // Field name: max_age_sec
  {
    size_t item_size = sizeof(ros_message->max_age_sec);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t max_serialized_size_embodied_interfaces__srv__QueryObject_Request(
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

  // Field name: target_class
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

  // Field name: attribute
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

  // Field name: max_age_sec
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = embodied_interfaces__srv__QueryObject_Request;
    is_plain =
      (
      offsetof(DataType, max_age_sec) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
bool cdr_serialize_key_embodied_interfaces__srv__QueryObject_Request(
  const embodied_interfaces__srv__QueryObject_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: target_class
  {
    const rosidl_runtime_c__String * str = &ros_message->target_class;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: attribute
  {
    const rosidl_runtime_c__String * str = &ros_message->attribute;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: max_age_sec
  {
    cdr << ros_message->max_age_sec;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t get_serialized_size_key_embodied_interfaces__srv__QueryObject_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _QueryObject_Request__ros_msg_type * ros_message = static_cast<const _QueryObject_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: target_class
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->target_class.size + 1);

  // Field name: attribute
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->attribute.size + 1);

  // Field name: max_age_sec
  {
    size_t item_size = sizeof(ros_message->max_age_sec);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t max_serialized_size_key_embodied_interfaces__srv__QueryObject_Request(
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
  // Field name: target_class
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

  // Field name: attribute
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

  // Field name: max_age_sec
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = embodied_interfaces__srv__QueryObject_Request;
    is_plain =
      (
      offsetof(DataType, max_age_sec) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _QueryObject_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const embodied_interfaces__srv__QueryObject_Request * ros_message = static_cast<const embodied_interfaces__srv__QueryObject_Request *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_embodied_interfaces__srv__QueryObject_Request(ros_message, cdr);
}

static bool _QueryObject_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  embodied_interfaces__srv__QueryObject_Request * ros_message = static_cast<embodied_interfaces__srv__QueryObject_Request *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_embodied_interfaces__srv__QueryObject_Request(cdr, ros_message);
}

static uint32_t _QueryObject_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_embodied_interfaces__srv__QueryObject_Request(
      untyped_ros_message, 0));
}

static size_t _QueryObject_Request__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_embodied_interfaces__srv__QueryObject_Request(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_QueryObject_Request = {
  "embodied_interfaces::srv",
  "QueryObject_Request",
  _QueryObject_Request__cdr_serialize,
  _QueryObject_Request__cdr_deserialize,
  _QueryObject_Request__get_serialized_size,
  _QueryObject_Request__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _QueryObject_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_QueryObject_Request,
  get_message_typesupport_handle_function,
  &embodied_interfaces__srv__QueryObject_Request__get_type_hash,
  &embodied_interfaces__srv__QueryObject_Request__get_type_description,
  &embodied_interfaces__srv__QueryObject_Request__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, embodied_interfaces, srv, QueryObject_Request)() {
  return &_QueryObject_Request__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <cstddef>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "embodied_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "embodied_interfaces/srv/detail/query_object__struct.h"
// already included above
// #include "embodied_interfaces/srv/detail/query_object__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "embodied_interfaces/msg/detail/detected_object__functions.h"  // match

// forward declare type support functions

bool cdr_serialize_embodied_interfaces__msg__DetectedObject(
  const embodied_interfaces__msg__DetectedObject * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_embodied_interfaces__msg__DetectedObject(
  eprosima::fastcdr::Cdr & cdr,
  embodied_interfaces__msg__DetectedObject * ros_message);

size_t get_serialized_size_embodied_interfaces__msg__DetectedObject(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_embodied_interfaces__msg__DetectedObject(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_embodied_interfaces__msg__DetectedObject(
  const embodied_interfaces__msg__DetectedObject * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_embodied_interfaces__msg__DetectedObject(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_embodied_interfaces__msg__DetectedObject(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, embodied_interfaces, msg, DetectedObject)();


using _QueryObject_Response__ros_msg_type = embodied_interfaces__srv__QueryObject_Response;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
bool cdr_serialize_embodied_interfaces__srv__QueryObject_Response(
  const embodied_interfaces__srv__QueryObject_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: found
  {
    cdr << (ros_message->found ? true : false);
  }

  // Field name: match
  {
    cdr_serialize_embodied_interfaces__msg__DetectedObject(
      &ros_message->match, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
bool cdr_deserialize_embodied_interfaces__srv__QueryObject_Response(
  eprosima::fastcdr::Cdr & cdr,
  embodied_interfaces__srv__QueryObject_Response * ros_message)
{
  // Field name: found
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->found = tmp ? true : false;
  }

  // Field name: match
  {
    cdr_deserialize_embodied_interfaces__msg__DetectedObject(cdr, &ros_message->match);
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t get_serialized_size_embodied_interfaces__srv__QueryObject_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _QueryObject_Response__ros_msg_type * ros_message = static_cast<const _QueryObject_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: found
  {
    size_t item_size = sizeof(ros_message->found);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: match
  current_alignment += get_serialized_size_embodied_interfaces__msg__DetectedObject(
    &(ros_message->match), current_alignment);

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t max_serialized_size_embodied_interfaces__srv__QueryObject_Response(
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

  // Field name: found
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: match
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_embodied_interfaces__msg__DetectedObject(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = embodied_interfaces__srv__QueryObject_Response;
    is_plain =
      (
      offsetof(DataType, match) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
bool cdr_serialize_key_embodied_interfaces__srv__QueryObject_Response(
  const embodied_interfaces__srv__QueryObject_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: found
  {
    cdr << (ros_message->found ? true : false);
  }

  // Field name: match
  {
    cdr_serialize_key_embodied_interfaces__msg__DetectedObject(
      &ros_message->match, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t get_serialized_size_key_embodied_interfaces__srv__QueryObject_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _QueryObject_Response__ros_msg_type * ros_message = static_cast<const _QueryObject_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: found
  {
    size_t item_size = sizeof(ros_message->found);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: match
  current_alignment += get_serialized_size_key_embodied_interfaces__msg__DetectedObject(
    &(ros_message->match), current_alignment);

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t max_serialized_size_key_embodied_interfaces__srv__QueryObject_Response(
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
  // Field name: found
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: match
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_embodied_interfaces__msg__DetectedObject(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = embodied_interfaces__srv__QueryObject_Response;
    is_plain =
      (
      offsetof(DataType, match) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _QueryObject_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const embodied_interfaces__srv__QueryObject_Response * ros_message = static_cast<const embodied_interfaces__srv__QueryObject_Response *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_embodied_interfaces__srv__QueryObject_Response(ros_message, cdr);
}

static bool _QueryObject_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  embodied_interfaces__srv__QueryObject_Response * ros_message = static_cast<embodied_interfaces__srv__QueryObject_Response *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_embodied_interfaces__srv__QueryObject_Response(cdr, ros_message);
}

static uint32_t _QueryObject_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_embodied_interfaces__srv__QueryObject_Response(
      untyped_ros_message, 0));
}

static size_t _QueryObject_Response__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_embodied_interfaces__srv__QueryObject_Response(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_QueryObject_Response = {
  "embodied_interfaces::srv",
  "QueryObject_Response",
  _QueryObject_Response__cdr_serialize,
  _QueryObject_Response__cdr_deserialize,
  _QueryObject_Response__get_serialized_size,
  _QueryObject_Response__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _QueryObject_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_QueryObject_Response,
  get_message_typesupport_handle_function,
  &embodied_interfaces__srv__QueryObject_Response__get_type_hash,
  &embodied_interfaces__srv__QueryObject_Response__get_type_description,
  &embodied_interfaces__srv__QueryObject_Response__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, embodied_interfaces, srv, QueryObject_Response)() {
  return &_QueryObject_Response__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <cstddef>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "embodied_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "embodied_interfaces/srv/detail/query_object__struct.h"
// already included above
// #include "embodied_interfaces/srv/detail/query_object__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "service_msgs/msg/detail/service_event_info__functions.h"  // info

// forward declare type support functions

bool cdr_serialize_embodied_interfaces__srv__QueryObject_Request(
  const embodied_interfaces__srv__QueryObject_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_embodied_interfaces__srv__QueryObject_Request(
  eprosima::fastcdr::Cdr & cdr,
  embodied_interfaces__srv__QueryObject_Request * ros_message);

size_t get_serialized_size_embodied_interfaces__srv__QueryObject_Request(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_embodied_interfaces__srv__QueryObject_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_embodied_interfaces__srv__QueryObject_Request(
  const embodied_interfaces__srv__QueryObject_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_embodied_interfaces__srv__QueryObject_Request(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_embodied_interfaces__srv__QueryObject_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, embodied_interfaces, srv, QueryObject_Request)();

bool cdr_serialize_embodied_interfaces__srv__QueryObject_Response(
  const embodied_interfaces__srv__QueryObject_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_embodied_interfaces__srv__QueryObject_Response(
  eprosima::fastcdr::Cdr & cdr,
  embodied_interfaces__srv__QueryObject_Response * ros_message);

size_t get_serialized_size_embodied_interfaces__srv__QueryObject_Response(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_embodied_interfaces__srv__QueryObject_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_embodied_interfaces__srv__QueryObject_Response(
  const embodied_interfaces__srv__QueryObject_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_embodied_interfaces__srv__QueryObject_Response(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_embodied_interfaces__srv__QueryObject_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, embodied_interfaces, srv, QueryObject_Response)();

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_embodied_interfaces
bool cdr_serialize_service_msgs__msg__ServiceEventInfo(
  const service_msgs__msg__ServiceEventInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_embodied_interfaces
bool cdr_deserialize_service_msgs__msg__ServiceEventInfo(
  eprosima::fastcdr::Cdr & cdr,
  service_msgs__msg__ServiceEventInfo * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_embodied_interfaces
size_t get_serialized_size_service_msgs__msg__ServiceEventInfo(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_embodied_interfaces
size_t max_serialized_size_service_msgs__msg__ServiceEventInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_embodied_interfaces
bool cdr_serialize_key_service_msgs__msg__ServiceEventInfo(
  const service_msgs__msg__ServiceEventInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_embodied_interfaces
size_t get_serialized_size_key_service_msgs__msg__ServiceEventInfo(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_embodied_interfaces
size_t max_serialized_size_key_service_msgs__msg__ServiceEventInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_embodied_interfaces
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, service_msgs, msg, ServiceEventInfo)();


using _QueryObject_Event__ros_msg_type = embodied_interfaces__srv__QueryObject_Event;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
bool cdr_serialize_embodied_interfaces__srv__QueryObject_Event(
  const embodied_interfaces__srv__QueryObject_Event * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: info
  {
    cdr_serialize_service_msgs__msg__ServiceEventInfo(
      &ros_message->info, cdr);
  }

  // Field name: request
  {
    size_t size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_embodied_interfaces__srv__QueryObject_Request(
        &array_ptr[i], cdr);
    }
  }

  // Field name: response
  {
    size_t size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_embodied_interfaces__srv__QueryObject_Response(
        &array_ptr[i], cdr);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
bool cdr_deserialize_embodied_interfaces__srv__QueryObject_Event(
  eprosima::fastcdr::Cdr & cdr,
  embodied_interfaces__srv__QueryObject_Event * ros_message)
{
  // Field name: info
  {
    cdr_deserialize_service_msgs__msg__ServiceEventInfo(cdr, &ros_message->info);
  }

  // Field name: request
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->request.data) {
      embodied_interfaces__srv__QueryObject_Request__Sequence__fini(&ros_message->request);
    }
    if (!embodied_interfaces__srv__QueryObject_Request__Sequence__init(&ros_message->request, size)) {
      fprintf(stderr, "failed to create array for field 'request'");
      return false;
    }
    auto array_ptr = ros_message->request.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_embodied_interfaces__srv__QueryObject_Request(cdr, &array_ptr[i]);
    }
  }

  // Field name: response
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->response.data) {
      embodied_interfaces__srv__QueryObject_Response__Sequence__fini(&ros_message->response);
    }
    if (!embodied_interfaces__srv__QueryObject_Response__Sequence__init(&ros_message->response, size)) {
      fprintf(stderr, "failed to create array for field 'response'");
      return false;
    }
    auto array_ptr = ros_message->response.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_embodied_interfaces__srv__QueryObject_Response(cdr, &array_ptr[i]);
    }
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t get_serialized_size_embodied_interfaces__srv__QueryObject_Event(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _QueryObject_Event__ros_msg_type * ros_message = static_cast<const _QueryObject_Event__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: info
  current_alignment += get_serialized_size_service_msgs__msg__ServiceEventInfo(
    &(ros_message->info), current_alignment);

  // Field name: request
  {
    size_t array_size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_embodied_interfaces__srv__QueryObject_Request(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: response
  {
    size_t array_size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_embodied_interfaces__srv__QueryObject_Response(
        &array_ptr[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t max_serialized_size_embodied_interfaces__srv__QueryObject_Event(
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

  // Field name: info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_service_msgs__msg__ServiceEventInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: request
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_embodied_interfaces__srv__QueryObject_Request(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: response
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_embodied_interfaces__srv__QueryObject_Response(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = embodied_interfaces__srv__QueryObject_Event;
    is_plain =
      (
      offsetof(DataType, response) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
bool cdr_serialize_key_embodied_interfaces__srv__QueryObject_Event(
  const embodied_interfaces__srv__QueryObject_Event * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: info
  {
    cdr_serialize_key_service_msgs__msg__ServiceEventInfo(
      &ros_message->info, cdr);
  }

  // Field name: request
  {
    size_t size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_embodied_interfaces__srv__QueryObject_Request(
        &array_ptr[i], cdr);
    }
  }

  // Field name: response
  {
    size_t size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_embodied_interfaces__srv__QueryObject_Response(
        &array_ptr[i], cdr);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t get_serialized_size_key_embodied_interfaces__srv__QueryObject_Event(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _QueryObject_Event__ros_msg_type * ros_message = static_cast<const _QueryObject_Event__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: info
  current_alignment += get_serialized_size_key_service_msgs__msg__ServiceEventInfo(
    &(ros_message->info), current_alignment);

  // Field name: request
  {
    size_t array_size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_embodied_interfaces__srv__QueryObject_Request(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: response
  {
    size_t array_size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_embodied_interfaces__srv__QueryObject_Response(
        &array_ptr[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t max_serialized_size_key_embodied_interfaces__srv__QueryObject_Event(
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
  // Field name: info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_service_msgs__msg__ServiceEventInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: request
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_embodied_interfaces__srv__QueryObject_Request(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: response
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_embodied_interfaces__srv__QueryObject_Response(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = embodied_interfaces__srv__QueryObject_Event;
    is_plain =
      (
      offsetof(DataType, response) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _QueryObject_Event__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const embodied_interfaces__srv__QueryObject_Event * ros_message = static_cast<const embodied_interfaces__srv__QueryObject_Event *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_embodied_interfaces__srv__QueryObject_Event(ros_message, cdr);
}

static bool _QueryObject_Event__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  embodied_interfaces__srv__QueryObject_Event * ros_message = static_cast<embodied_interfaces__srv__QueryObject_Event *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_embodied_interfaces__srv__QueryObject_Event(cdr, ros_message);
}

static uint32_t _QueryObject_Event__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_embodied_interfaces__srv__QueryObject_Event(
      untyped_ros_message, 0));
}

static size_t _QueryObject_Event__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_embodied_interfaces__srv__QueryObject_Event(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_QueryObject_Event = {
  "embodied_interfaces::srv",
  "QueryObject_Event",
  _QueryObject_Event__cdr_serialize,
  _QueryObject_Event__cdr_deserialize,
  _QueryObject_Event__get_serialized_size,
  _QueryObject_Event__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _QueryObject_Event__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_QueryObject_Event,
  get_message_typesupport_handle_function,
  &embodied_interfaces__srv__QueryObject_Event__get_type_hash,
  &embodied_interfaces__srv__QueryObject_Event__get_type_description,
  &embodied_interfaces__srv__QueryObject_Event__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, embodied_interfaces, srv, QueryObject_Event)() {
  return &_QueryObject_Event__type_support;
}

#if defined(__cplusplus)
}
#endif

#include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "embodied_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "embodied_interfaces/srv/query_object.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t QueryObject__callbacks = {
  "embodied_interfaces::srv",
  "QueryObject",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, embodied_interfaces, srv, QueryObject_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, embodied_interfaces, srv, QueryObject_Response)(),
};

static rosidl_service_type_support_t QueryObject__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &QueryObject__callbacks,
  get_service_typesupport_handle_function,
  &_QueryObject_Request__type_support,
  &_QueryObject_Response__type_support,
  &_QueryObject_Event__type_support,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    embodied_interfaces,
    srv,
    QueryObject
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    embodied_interfaces,
    srv,
    QueryObject
  ),
  &embodied_interfaces__srv__QueryObject__get_type_hash,
  &embodied_interfaces__srv__QueryObject__get_type_description,
  &embodied_interfaces__srv__QueryObject__get_type_description_sources,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, embodied_interfaces, srv, QueryObject)() {
  return &QueryObject__handle;
}

#if defined(__cplusplus)
}
#endif
