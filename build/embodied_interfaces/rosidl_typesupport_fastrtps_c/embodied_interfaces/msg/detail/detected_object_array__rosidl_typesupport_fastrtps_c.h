// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from embodied_interfaces:msg/DetectedObjectArray.idl
// generated code does not contain a copyright notice
#ifndef EMBODIED_INTERFACES__MSG__DETAIL__DETECTED_OBJECT_ARRAY__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define EMBODIED_INTERFACES__MSG__DETAIL__DETECTED_OBJECT_ARRAY__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "embodied_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "embodied_interfaces/msg/detail/detected_object_array__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
bool cdr_serialize_embodied_interfaces__msg__DetectedObjectArray(
  const embodied_interfaces__msg__DetectedObjectArray * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
bool cdr_deserialize_embodied_interfaces__msg__DetectedObjectArray(
  eprosima::fastcdr::Cdr &,
  embodied_interfaces__msg__DetectedObjectArray * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t get_serialized_size_embodied_interfaces__msg__DetectedObjectArray(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t max_serialized_size_embodied_interfaces__msg__DetectedObjectArray(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
bool cdr_serialize_key_embodied_interfaces__msg__DetectedObjectArray(
  const embodied_interfaces__msg__DetectedObjectArray * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t get_serialized_size_key_embodied_interfaces__msg__DetectedObjectArray(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
size_t max_serialized_size_key_embodied_interfaces__msg__DetectedObjectArray(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_embodied_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, embodied_interfaces, msg, DetectedObjectArray)();

#ifdef __cplusplus
}
#endif

#endif  // EMBODIED_INTERFACES__MSG__DETAIL__DETECTED_OBJECT_ARRAY__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
