// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from embodied_interfaces:msg/DetectedObject.idl
// generated code does not contain a copyright notice
#include "embodied_interfaces/msg/detail/detected_object__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `class_name`
// Member `attribute`
// Member `source`
#include "rosidl_runtime_c/string_functions.h"
// Member `position`
#include "geometry_msgs/msg/detail/point__functions.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
embodied_interfaces__msg__DetectedObject__init(embodied_interfaces__msg__DetectedObject * msg)
{
  if (!msg) {
    return false;
  }
  // class_name
  if (!rosidl_runtime_c__String__init(&msg->class_name)) {
    embodied_interfaces__msg__DetectedObject__fini(msg);
    return false;
  }
  // attribute
  if (!rosidl_runtime_c__String__init(&msg->attribute)) {
    embodied_interfaces__msg__DetectedObject__fini(msg);
    return false;
  }
  // confidence
  // position
  if (!geometry_msgs__msg__Point__init(&msg->position)) {
    embodied_interfaces__msg__DetectedObject__fini(msg);
    return false;
  }
  // bbox
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    embodied_interfaces__msg__DetectedObject__fini(msg);
    return false;
  }
  // source
  if (!rosidl_runtime_c__String__init(&msg->source)) {
    embodied_interfaces__msg__DetectedObject__fini(msg);
    return false;
  }
  return true;
}

void
embodied_interfaces__msg__DetectedObject__fini(embodied_interfaces__msg__DetectedObject * msg)
{
  if (!msg) {
    return;
  }
  // class_name
  rosidl_runtime_c__String__fini(&msg->class_name);
  // attribute
  rosidl_runtime_c__String__fini(&msg->attribute);
  // confidence
  // position
  geometry_msgs__msg__Point__fini(&msg->position);
  // bbox
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // source
  rosidl_runtime_c__String__fini(&msg->source);
}

bool
embodied_interfaces__msg__DetectedObject__are_equal(const embodied_interfaces__msg__DetectedObject * lhs, const embodied_interfaces__msg__DetectedObject * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // class_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->class_name), &(rhs->class_name)))
  {
    return false;
  }
  // attribute
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->attribute), &(rhs->attribute)))
  {
    return false;
  }
  // confidence
  if (lhs->confidence != rhs->confidence) {
    return false;
  }
  // position
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->position), &(rhs->position)))
  {
    return false;
  }
  // bbox
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->bbox[i] != rhs->bbox[i]) {
      return false;
    }
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  // source
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->source), &(rhs->source)))
  {
    return false;
  }
  return true;
}

bool
embodied_interfaces__msg__DetectedObject__copy(
  const embodied_interfaces__msg__DetectedObject * input,
  embodied_interfaces__msg__DetectedObject * output)
{
  if (!input || !output) {
    return false;
  }
  // class_name
  if (!rosidl_runtime_c__String__copy(
      &(input->class_name), &(output->class_name)))
  {
    return false;
  }
  // attribute
  if (!rosidl_runtime_c__String__copy(
      &(input->attribute), &(output->attribute)))
  {
    return false;
  }
  // confidence
  output->confidence = input->confidence;
  // position
  if (!geometry_msgs__msg__Point__copy(
      &(input->position), &(output->position)))
  {
    return false;
  }
  // bbox
  for (size_t i = 0; i < 4; ++i) {
    output->bbox[i] = input->bbox[i];
  }
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  // source
  if (!rosidl_runtime_c__String__copy(
      &(input->source), &(output->source)))
  {
    return false;
  }
  return true;
}

embodied_interfaces__msg__DetectedObject *
embodied_interfaces__msg__DetectedObject__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__msg__DetectedObject * msg = (embodied_interfaces__msg__DetectedObject *)allocator.allocate(sizeof(embodied_interfaces__msg__DetectedObject), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__msg__DetectedObject));
  bool success = embodied_interfaces__msg__DetectedObject__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__msg__DetectedObject__destroy(embodied_interfaces__msg__DetectedObject * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__msg__DetectedObject__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__msg__DetectedObject__Sequence__init(embodied_interfaces__msg__DetectedObject__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__msg__DetectedObject * data = NULL;

  if (size) {
    data = (embodied_interfaces__msg__DetectedObject *)allocator.zero_allocate(size, sizeof(embodied_interfaces__msg__DetectedObject), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__msg__DetectedObject__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__msg__DetectedObject__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
embodied_interfaces__msg__DetectedObject__Sequence__fini(embodied_interfaces__msg__DetectedObject__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      embodied_interfaces__msg__DetectedObject__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

embodied_interfaces__msg__DetectedObject__Sequence *
embodied_interfaces__msg__DetectedObject__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__msg__DetectedObject__Sequence * array = (embodied_interfaces__msg__DetectedObject__Sequence *)allocator.allocate(sizeof(embodied_interfaces__msg__DetectedObject__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__msg__DetectedObject__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__msg__DetectedObject__Sequence__destroy(embodied_interfaces__msg__DetectedObject__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__msg__DetectedObject__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__msg__DetectedObject__Sequence__are_equal(const embodied_interfaces__msg__DetectedObject__Sequence * lhs, const embodied_interfaces__msg__DetectedObject__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__msg__DetectedObject__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__msg__DetectedObject__Sequence__copy(
  const embodied_interfaces__msg__DetectedObject__Sequence * input,
  embodied_interfaces__msg__DetectedObject__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__msg__DetectedObject);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__msg__DetectedObject * data =
      (embodied_interfaces__msg__DetectedObject *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__msg__DetectedObject__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__msg__DetectedObject__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__msg__DetectedObject__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
