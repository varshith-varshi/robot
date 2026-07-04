// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from embodied_interfaces:msg/TaskSpec.idl
// generated code does not contain a copyright notice
#include "embodied_interfaces/msg/detail/task_spec__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `instruction`
// Member `target_class`
// Member `action`
// Member `attribute`
#include "rosidl_runtime_c/string_functions.h"

bool
embodied_interfaces__msg__TaskSpec__init(embodied_interfaces__msg__TaskSpec * msg)
{
  if (!msg) {
    return false;
  }
  // instruction
  if (!rosidl_runtime_c__String__init(&msg->instruction)) {
    embodied_interfaces__msg__TaskSpec__fini(msg);
    return false;
  }
  // target_class
  if (!rosidl_runtime_c__String__init(&msg->target_class)) {
    embodied_interfaces__msg__TaskSpec__fini(msg);
    return false;
  }
  // action
  if (!rosidl_runtime_c__String__init(&msg->action)) {
    embodied_interfaces__msg__TaskSpec__fini(msg);
    return false;
  }
  // attribute
  if (!rosidl_runtime_c__String__init(&msg->attribute)) {
    embodied_interfaces__msg__TaskSpec__fini(msg);
    return false;
  }
  // from_llm
  return true;
}

void
embodied_interfaces__msg__TaskSpec__fini(embodied_interfaces__msg__TaskSpec * msg)
{
  if (!msg) {
    return;
  }
  // instruction
  rosidl_runtime_c__String__fini(&msg->instruction);
  // target_class
  rosidl_runtime_c__String__fini(&msg->target_class);
  // action
  rosidl_runtime_c__String__fini(&msg->action);
  // attribute
  rosidl_runtime_c__String__fini(&msg->attribute);
  // from_llm
}

bool
embodied_interfaces__msg__TaskSpec__are_equal(const embodied_interfaces__msg__TaskSpec * lhs, const embodied_interfaces__msg__TaskSpec * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // instruction
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->instruction), &(rhs->instruction)))
  {
    return false;
  }
  // target_class
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->target_class), &(rhs->target_class)))
  {
    return false;
  }
  // action
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->action), &(rhs->action)))
  {
    return false;
  }
  // attribute
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->attribute), &(rhs->attribute)))
  {
    return false;
  }
  // from_llm
  if (lhs->from_llm != rhs->from_llm) {
    return false;
  }
  return true;
}

bool
embodied_interfaces__msg__TaskSpec__copy(
  const embodied_interfaces__msg__TaskSpec * input,
  embodied_interfaces__msg__TaskSpec * output)
{
  if (!input || !output) {
    return false;
  }
  // instruction
  if (!rosidl_runtime_c__String__copy(
      &(input->instruction), &(output->instruction)))
  {
    return false;
  }
  // target_class
  if (!rosidl_runtime_c__String__copy(
      &(input->target_class), &(output->target_class)))
  {
    return false;
  }
  // action
  if (!rosidl_runtime_c__String__copy(
      &(input->action), &(output->action)))
  {
    return false;
  }
  // attribute
  if (!rosidl_runtime_c__String__copy(
      &(input->attribute), &(output->attribute)))
  {
    return false;
  }
  // from_llm
  output->from_llm = input->from_llm;
  return true;
}

embodied_interfaces__msg__TaskSpec *
embodied_interfaces__msg__TaskSpec__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__msg__TaskSpec * msg = (embodied_interfaces__msg__TaskSpec *)allocator.allocate(sizeof(embodied_interfaces__msg__TaskSpec), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__msg__TaskSpec));
  bool success = embodied_interfaces__msg__TaskSpec__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__msg__TaskSpec__destroy(embodied_interfaces__msg__TaskSpec * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__msg__TaskSpec__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__msg__TaskSpec__Sequence__init(embodied_interfaces__msg__TaskSpec__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__msg__TaskSpec * data = NULL;

  if (size) {
    data = (embodied_interfaces__msg__TaskSpec *)allocator.zero_allocate(size, sizeof(embodied_interfaces__msg__TaskSpec), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__msg__TaskSpec__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__msg__TaskSpec__fini(&data[i - 1]);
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
embodied_interfaces__msg__TaskSpec__Sequence__fini(embodied_interfaces__msg__TaskSpec__Sequence * array)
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
      embodied_interfaces__msg__TaskSpec__fini(&array->data[i]);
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

embodied_interfaces__msg__TaskSpec__Sequence *
embodied_interfaces__msg__TaskSpec__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__msg__TaskSpec__Sequence * array = (embodied_interfaces__msg__TaskSpec__Sequence *)allocator.allocate(sizeof(embodied_interfaces__msg__TaskSpec__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__msg__TaskSpec__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__msg__TaskSpec__Sequence__destroy(embodied_interfaces__msg__TaskSpec__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__msg__TaskSpec__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__msg__TaskSpec__Sequence__are_equal(const embodied_interfaces__msg__TaskSpec__Sequence * lhs, const embodied_interfaces__msg__TaskSpec__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__msg__TaskSpec__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__msg__TaskSpec__Sequence__copy(
  const embodied_interfaces__msg__TaskSpec__Sequence * input,
  embodied_interfaces__msg__TaskSpec__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__msg__TaskSpec);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__msg__TaskSpec * data =
      (embodied_interfaces__msg__TaskSpec *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__msg__TaskSpec__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__msg__TaskSpec__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__msg__TaskSpec__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
