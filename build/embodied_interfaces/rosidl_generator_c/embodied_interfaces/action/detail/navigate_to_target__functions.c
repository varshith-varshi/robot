// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from embodied_interfaces:action/NavigateToTarget.idl
// generated code does not contain a copyright notice
#include "embodied_interfaces/action/detail/navigate_to_target__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `target_xy`
#include "geometry_msgs/msg/detail/point__functions.h"

bool
embodied_interfaces__action__NavigateToTarget_Goal__init(embodied_interfaces__action__NavigateToTarget_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // target_xy
  if (!geometry_msgs__msg__Point__init(&msg->target_xy)) {
    embodied_interfaces__action__NavigateToTarget_Goal__fini(msg);
    return false;
  }
  // stop_distance
  // allow_replanning
  return true;
}

void
embodied_interfaces__action__NavigateToTarget_Goal__fini(embodied_interfaces__action__NavigateToTarget_Goal * msg)
{
  if (!msg) {
    return;
  }
  // target_xy
  geometry_msgs__msg__Point__fini(&msg->target_xy);
  // stop_distance
  // allow_replanning
}

bool
embodied_interfaces__action__NavigateToTarget_Goal__are_equal(const embodied_interfaces__action__NavigateToTarget_Goal * lhs, const embodied_interfaces__action__NavigateToTarget_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // target_xy
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->target_xy), &(rhs->target_xy)))
  {
    return false;
  }
  // stop_distance
  if (lhs->stop_distance != rhs->stop_distance) {
    return false;
  }
  // allow_replanning
  if (lhs->allow_replanning != rhs->allow_replanning) {
    return false;
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_Goal__copy(
  const embodied_interfaces__action__NavigateToTarget_Goal * input,
  embodied_interfaces__action__NavigateToTarget_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // target_xy
  if (!geometry_msgs__msg__Point__copy(
      &(input->target_xy), &(output->target_xy)))
  {
    return false;
  }
  // stop_distance
  output->stop_distance = input->stop_distance;
  // allow_replanning
  output->allow_replanning = input->allow_replanning;
  return true;
}

embodied_interfaces__action__NavigateToTarget_Goal *
embodied_interfaces__action__NavigateToTarget_Goal__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_Goal * msg = (embodied_interfaces__action__NavigateToTarget_Goal *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__action__NavigateToTarget_Goal));
  bool success = embodied_interfaces__action__NavigateToTarget_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__action__NavigateToTarget_Goal__destroy(embodied_interfaces__action__NavigateToTarget_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__action__NavigateToTarget_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__action__NavigateToTarget_Goal__Sequence__init(embodied_interfaces__action__NavigateToTarget_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_Goal * data = NULL;

  if (size) {
    data = (embodied_interfaces__action__NavigateToTarget_Goal *)allocator.zero_allocate(size, sizeof(embodied_interfaces__action__NavigateToTarget_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__action__NavigateToTarget_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__action__NavigateToTarget_Goal__fini(&data[i - 1]);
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
embodied_interfaces__action__NavigateToTarget_Goal__Sequence__fini(embodied_interfaces__action__NavigateToTarget_Goal__Sequence * array)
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
      embodied_interfaces__action__NavigateToTarget_Goal__fini(&array->data[i]);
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

embodied_interfaces__action__NavigateToTarget_Goal__Sequence *
embodied_interfaces__action__NavigateToTarget_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_Goal__Sequence * array = (embodied_interfaces__action__NavigateToTarget_Goal__Sequence *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__action__NavigateToTarget_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__action__NavigateToTarget_Goal__Sequence__destroy(embodied_interfaces__action__NavigateToTarget_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__action__NavigateToTarget_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__action__NavigateToTarget_Goal__Sequence__are_equal(const embodied_interfaces__action__NavigateToTarget_Goal__Sequence * lhs, const embodied_interfaces__action__NavigateToTarget_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_Goal__Sequence__copy(
  const embodied_interfaces__action__NavigateToTarget_Goal__Sequence * input,
  embodied_interfaces__action__NavigateToTarget_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__action__NavigateToTarget_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__action__NavigateToTarget_Goal * data =
      (embodied_interfaces__action__NavigateToTarget_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__action__NavigateToTarget_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__action__NavigateToTarget_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

bool
embodied_interfaces__action__NavigateToTarget_Result__init(embodied_interfaces__action__NavigateToTarget_Result * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    embodied_interfaces__action__NavigateToTarget_Result__fini(msg);
    return false;
  }
  // final_status
  return true;
}

void
embodied_interfaces__action__NavigateToTarget_Result__fini(embodied_interfaces__action__NavigateToTarget_Result * msg)
{
  if (!msg) {
    return;
  }
  // success
  // message
  rosidl_runtime_c__String__fini(&msg->message);
  // final_status
}

bool
embodied_interfaces__action__NavigateToTarget_Result__are_equal(const embodied_interfaces__action__NavigateToTarget_Result * lhs, const embodied_interfaces__action__NavigateToTarget_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  // final_status
  if (lhs->final_status != rhs->final_status) {
    return false;
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_Result__copy(
  const embodied_interfaces__action__NavigateToTarget_Result * input,
  embodied_interfaces__action__NavigateToTarget_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  // final_status
  output->final_status = input->final_status;
  return true;
}

embodied_interfaces__action__NavigateToTarget_Result *
embodied_interfaces__action__NavigateToTarget_Result__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_Result * msg = (embodied_interfaces__action__NavigateToTarget_Result *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__action__NavigateToTarget_Result));
  bool success = embodied_interfaces__action__NavigateToTarget_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__action__NavigateToTarget_Result__destroy(embodied_interfaces__action__NavigateToTarget_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__action__NavigateToTarget_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__action__NavigateToTarget_Result__Sequence__init(embodied_interfaces__action__NavigateToTarget_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_Result * data = NULL;

  if (size) {
    data = (embodied_interfaces__action__NavigateToTarget_Result *)allocator.zero_allocate(size, sizeof(embodied_interfaces__action__NavigateToTarget_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__action__NavigateToTarget_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__action__NavigateToTarget_Result__fini(&data[i - 1]);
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
embodied_interfaces__action__NavigateToTarget_Result__Sequence__fini(embodied_interfaces__action__NavigateToTarget_Result__Sequence * array)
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
      embodied_interfaces__action__NavigateToTarget_Result__fini(&array->data[i]);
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

embodied_interfaces__action__NavigateToTarget_Result__Sequence *
embodied_interfaces__action__NavigateToTarget_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_Result__Sequence * array = (embodied_interfaces__action__NavigateToTarget_Result__Sequence *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__action__NavigateToTarget_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__action__NavigateToTarget_Result__Sequence__destroy(embodied_interfaces__action__NavigateToTarget_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__action__NavigateToTarget_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__action__NavigateToTarget_Result__Sequence__are_equal(const embodied_interfaces__action__NavigateToTarget_Result__Sequence * lhs, const embodied_interfaces__action__NavigateToTarget_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_Result__Sequence__copy(
  const embodied_interfaces__action__NavigateToTarget_Result__Sequence * input,
  embodied_interfaces__action__NavigateToTarget_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__action__NavigateToTarget_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__action__NavigateToTarget_Result * data =
      (embodied_interfaces__action__NavigateToTarget_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__action__NavigateToTarget_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__action__NavigateToTarget_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `current_xy`
// already included above
// #include "geometry_msgs/msg/detail/point__functions.h"

bool
embodied_interfaces__action__NavigateToTarget_Feedback__init(embodied_interfaces__action__NavigateToTarget_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // current_xy
  if (!geometry_msgs__msg__Point__init(&msg->current_xy)) {
    embodied_interfaces__action__NavigateToTarget_Feedback__fini(msg);
    return false;
  }
  // distance_remaining
  // replanned_this_cycle
  // obstacles_in_view
  return true;
}

void
embodied_interfaces__action__NavigateToTarget_Feedback__fini(embodied_interfaces__action__NavigateToTarget_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // current_xy
  geometry_msgs__msg__Point__fini(&msg->current_xy);
  // distance_remaining
  // replanned_this_cycle
  // obstacles_in_view
}

bool
embodied_interfaces__action__NavigateToTarget_Feedback__are_equal(const embodied_interfaces__action__NavigateToTarget_Feedback * lhs, const embodied_interfaces__action__NavigateToTarget_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // current_xy
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->current_xy), &(rhs->current_xy)))
  {
    return false;
  }
  // distance_remaining
  if (lhs->distance_remaining != rhs->distance_remaining) {
    return false;
  }
  // replanned_this_cycle
  if (lhs->replanned_this_cycle != rhs->replanned_this_cycle) {
    return false;
  }
  // obstacles_in_view
  if (lhs->obstacles_in_view != rhs->obstacles_in_view) {
    return false;
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_Feedback__copy(
  const embodied_interfaces__action__NavigateToTarget_Feedback * input,
  embodied_interfaces__action__NavigateToTarget_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // current_xy
  if (!geometry_msgs__msg__Point__copy(
      &(input->current_xy), &(output->current_xy)))
  {
    return false;
  }
  // distance_remaining
  output->distance_remaining = input->distance_remaining;
  // replanned_this_cycle
  output->replanned_this_cycle = input->replanned_this_cycle;
  // obstacles_in_view
  output->obstacles_in_view = input->obstacles_in_view;
  return true;
}

embodied_interfaces__action__NavigateToTarget_Feedback *
embodied_interfaces__action__NavigateToTarget_Feedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_Feedback * msg = (embodied_interfaces__action__NavigateToTarget_Feedback *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__action__NavigateToTarget_Feedback));
  bool success = embodied_interfaces__action__NavigateToTarget_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__action__NavigateToTarget_Feedback__destroy(embodied_interfaces__action__NavigateToTarget_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__action__NavigateToTarget_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__action__NavigateToTarget_Feedback__Sequence__init(embodied_interfaces__action__NavigateToTarget_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_Feedback * data = NULL;

  if (size) {
    data = (embodied_interfaces__action__NavigateToTarget_Feedback *)allocator.zero_allocate(size, sizeof(embodied_interfaces__action__NavigateToTarget_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__action__NavigateToTarget_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__action__NavigateToTarget_Feedback__fini(&data[i - 1]);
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
embodied_interfaces__action__NavigateToTarget_Feedback__Sequence__fini(embodied_interfaces__action__NavigateToTarget_Feedback__Sequence * array)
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
      embodied_interfaces__action__NavigateToTarget_Feedback__fini(&array->data[i]);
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

embodied_interfaces__action__NavigateToTarget_Feedback__Sequence *
embodied_interfaces__action__NavigateToTarget_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_Feedback__Sequence * array = (embodied_interfaces__action__NavigateToTarget_Feedback__Sequence *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__action__NavigateToTarget_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__action__NavigateToTarget_Feedback__Sequence__destroy(embodied_interfaces__action__NavigateToTarget_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__action__NavigateToTarget_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__action__NavigateToTarget_Feedback__Sequence__are_equal(const embodied_interfaces__action__NavigateToTarget_Feedback__Sequence * lhs, const embodied_interfaces__action__NavigateToTarget_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_Feedback__Sequence__copy(
  const embodied_interfaces__action__NavigateToTarget_Feedback__Sequence * input,
  embodied_interfaces__action__NavigateToTarget_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__action__NavigateToTarget_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__action__NavigateToTarget_Feedback * data =
      (embodied_interfaces__action__NavigateToTarget_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__action__NavigateToTarget_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__action__NavigateToTarget_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "embodied_interfaces/action/detail/navigate_to_target__functions.h"

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Request__init(embodied_interfaces__action__NavigateToTarget_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    embodied_interfaces__action__NavigateToTarget_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!embodied_interfaces__action__NavigateToTarget_Goal__init(&msg->goal)) {
    embodied_interfaces__action__NavigateToTarget_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
embodied_interfaces__action__NavigateToTarget_SendGoal_Request__fini(embodied_interfaces__action__NavigateToTarget_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  embodied_interfaces__action__NavigateToTarget_Goal__fini(&msg->goal);
}

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Request__are_equal(const embodied_interfaces__action__NavigateToTarget_SendGoal_Request * lhs, const embodied_interfaces__action__NavigateToTarget_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!embodied_interfaces__action__NavigateToTarget_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Request__copy(
  const embodied_interfaces__action__NavigateToTarget_SendGoal_Request * input,
  embodied_interfaces__action__NavigateToTarget_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!embodied_interfaces__action__NavigateToTarget_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

embodied_interfaces__action__NavigateToTarget_SendGoal_Request *
embodied_interfaces__action__NavigateToTarget_SendGoal_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_SendGoal_Request * msg = (embodied_interfaces__action__NavigateToTarget_SendGoal_Request *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Request));
  bool success = embodied_interfaces__action__NavigateToTarget_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__action__NavigateToTarget_SendGoal_Request__destroy(embodied_interfaces__action__NavigateToTarget_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__action__NavigateToTarget_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence__init(embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_SendGoal_Request * data = NULL;

  if (size) {
    data = (embodied_interfaces__action__NavigateToTarget_SendGoal_Request *)allocator.zero_allocate(size, sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__action__NavigateToTarget_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__action__NavigateToTarget_SendGoal_Request__fini(&data[i - 1]);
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
embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence__fini(embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence * array)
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
      embodied_interfaces__action__NavigateToTarget_SendGoal_Request__fini(&array->data[i]);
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

embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence *
embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence * array = (embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence__destroy(embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence__are_equal(const embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence * lhs, const embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence__copy(
  const embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence * input,
  embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__action__NavigateToTarget_SendGoal_Request * data =
      (embodied_interfaces__action__NavigateToTarget_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__action__NavigateToTarget_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Response__init(embodied_interfaces__action__NavigateToTarget_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    embodied_interfaces__action__NavigateToTarget_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
embodied_interfaces__action__NavigateToTarget_SendGoal_Response__fini(embodied_interfaces__action__NavigateToTarget_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Response__are_equal(const embodied_interfaces__action__NavigateToTarget_SendGoal_Response * lhs, const embodied_interfaces__action__NavigateToTarget_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Response__copy(
  const embodied_interfaces__action__NavigateToTarget_SendGoal_Response * input,
  embodied_interfaces__action__NavigateToTarget_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

embodied_interfaces__action__NavigateToTarget_SendGoal_Response *
embodied_interfaces__action__NavigateToTarget_SendGoal_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_SendGoal_Response * msg = (embodied_interfaces__action__NavigateToTarget_SendGoal_Response *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Response));
  bool success = embodied_interfaces__action__NavigateToTarget_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__action__NavigateToTarget_SendGoal_Response__destroy(embodied_interfaces__action__NavigateToTarget_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__action__NavigateToTarget_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence__init(embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_SendGoal_Response * data = NULL;

  if (size) {
    data = (embodied_interfaces__action__NavigateToTarget_SendGoal_Response *)allocator.zero_allocate(size, sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__action__NavigateToTarget_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__action__NavigateToTarget_SendGoal_Response__fini(&data[i - 1]);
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
embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence__fini(embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence * array)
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
      embodied_interfaces__action__NavigateToTarget_SendGoal_Response__fini(&array->data[i]);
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

embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence *
embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence * array = (embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence__destroy(embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence__are_equal(const embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence * lhs, const embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence__copy(
  const embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence * input,
  embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__action__NavigateToTarget_SendGoal_Response * data =
      (embodied_interfaces__action__NavigateToTarget_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__action__NavigateToTarget_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "embodied_interfaces/action/detail/navigate_to_target__functions.h"

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Event__init(embodied_interfaces__action__NavigateToTarget_SendGoal_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    embodied_interfaces__action__NavigateToTarget_SendGoal_Event__fini(msg);
    return false;
  }
  // request
  if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence__init(&msg->request, 0)) {
    embodied_interfaces__action__NavigateToTarget_SendGoal_Event__fini(msg);
    return false;
  }
  // response
  if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence__init(&msg->response, 0)) {
    embodied_interfaces__action__NavigateToTarget_SendGoal_Event__fini(msg);
    return false;
  }
  return true;
}

void
embodied_interfaces__action__NavigateToTarget_SendGoal_Event__fini(embodied_interfaces__action__NavigateToTarget_SendGoal_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence__fini(&msg->request);
  // response
  embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence__fini(&msg->response);
}

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Event__are_equal(const embodied_interfaces__action__NavigateToTarget_SendGoal_Event * lhs, const embodied_interfaces__action__NavigateToTarget_SendGoal_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Event__copy(
  const embodied_interfaces__action__NavigateToTarget_SendGoal_Event * input,
  embodied_interfaces__action__NavigateToTarget_SendGoal_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

embodied_interfaces__action__NavigateToTarget_SendGoal_Event *
embodied_interfaces__action__NavigateToTarget_SendGoal_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_SendGoal_Event * msg = (embodied_interfaces__action__NavigateToTarget_SendGoal_Event *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Event));
  bool success = embodied_interfaces__action__NavigateToTarget_SendGoal_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__action__NavigateToTarget_SendGoal_Event__destroy(embodied_interfaces__action__NavigateToTarget_SendGoal_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__action__NavigateToTarget_SendGoal_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence__init(embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_SendGoal_Event * data = NULL;

  if (size) {
    data = (embodied_interfaces__action__NavigateToTarget_SendGoal_Event *)allocator.zero_allocate(size, sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__action__NavigateToTarget_SendGoal_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__action__NavigateToTarget_SendGoal_Event__fini(&data[i - 1]);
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
embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence__fini(embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence * array)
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
      embodied_interfaces__action__NavigateToTarget_SendGoal_Event__fini(&array->data[i]);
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

embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence *
embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence * array = (embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence__destroy(embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence__are_equal(const embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence * lhs, const embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence__copy(
  const embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence * input,
  embodied_interfaces__action__NavigateToTarget_SendGoal_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__action__NavigateToTarget_SendGoal_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__action__NavigateToTarget_SendGoal_Event * data =
      (embodied_interfaces__action__NavigateToTarget_SendGoal_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__action__NavigateToTarget_SendGoal_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_SendGoal_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Request__init(embodied_interfaces__action__NavigateToTarget_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    embodied_interfaces__action__NavigateToTarget_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
embodied_interfaces__action__NavigateToTarget_GetResult_Request__fini(embodied_interfaces__action__NavigateToTarget_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Request__are_equal(const embodied_interfaces__action__NavigateToTarget_GetResult_Request * lhs, const embodied_interfaces__action__NavigateToTarget_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Request__copy(
  const embodied_interfaces__action__NavigateToTarget_GetResult_Request * input,
  embodied_interfaces__action__NavigateToTarget_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

embodied_interfaces__action__NavigateToTarget_GetResult_Request *
embodied_interfaces__action__NavigateToTarget_GetResult_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_GetResult_Request * msg = (embodied_interfaces__action__NavigateToTarget_GetResult_Request *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Request));
  bool success = embodied_interfaces__action__NavigateToTarget_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__action__NavigateToTarget_GetResult_Request__destroy(embodied_interfaces__action__NavigateToTarget_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__action__NavigateToTarget_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence__init(embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_GetResult_Request * data = NULL;

  if (size) {
    data = (embodied_interfaces__action__NavigateToTarget_GetResult_Request *)allocator.zero_allocate(size, sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__action__NavigateToTarget_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__action__NavigateToTarget_GetResult_Request__fini(&data[i - 1]);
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
embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence__fini(embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence * array)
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
      embodied_interfaces__action__NavigateToTarget_GetResult_Request__fini(&array->data[i]);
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

embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence *
embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence * array = (embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence__destroy(embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence__are_equal(const embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence * lhs, const embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence__copy(
  const embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence * input,
  embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__action__NavigateToTarget_GetResult_Request * data =
      (embodied_interfaces__action__NavigateToTarget_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__action__NavigateToTarget_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__action__NavigateToTarget_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_GetResult_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "embodied_interfaces/action/detail/navigate_to_target__functions.h"

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Response__init(embodied_interfaces__action__NavigateToTarget_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!embodied_interfaces__action__NavigateToTarget_Result__init(&msg->result)) {
    embodied_interfaces__action__NavigateToTarget_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
embodied_interfaces__action__NavigateToTarget_GetResult_Response__fini(embodied_interfaces__action__NavigateToTarget_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  embodied_interfaces__action__NavigateToTarget_Result__fini(&msg->result);
}

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Response__are_equal(const embodied_interfaces__action__NavigateToTarget_GetResult_Response * lhs, const embodied_interfaces__action__NavigateToTarget_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!embodied_interfaces__action__NavigateToTarget_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Response__copy(
  const embodied_interfaces__action__NavigateToTarget_GetResult_Response * input,
  embodied_interfaces__action__NavigateToTarget_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!embodied_interfaces__action__NavigateToTarget_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

embodied_interfaces__action__NavigateToTarget_GetResult_Response *
embodied_interfaces__action__NavigateToTarget_GetResult_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_GetResult_Response * msg = (embodied_interfaces__action__NavigateToTarget_GetResult_Response *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Response));
  bool success = embodied_interfaces__action__NavigateToTarget_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__action__NavigateToTarget_GetResult_Response__destroy(embodied_interfaces__action__NavigateToTarget_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__action__NavigateToTarget_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence__init(embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_GetResult_Response * data = NULL;

  if (size) {
    data = (embodied_interfaces__action__NavigateToTarget_GetResult_Response *)allocator.zero_allocate(size, sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__action__NavigateToTarget_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__action__NavigateToTarget_GetResult_Response__fini(&data[i - 1]);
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
embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence__fini(embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence * array)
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
      embodied_interfaces__action__NavigateToTarget_GetResult_Response__fini(&array->data[i]);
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

embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence *
embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence * array = (embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence__destroy(embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence__are_equal(const embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence * lhs, const embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence__copy(
  const embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence * input,
  embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__action__NavigateToTarget_GetResult_Response * data =
      (embodied_interfaces__action__NavigateToTarget_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__action__NavigateToTarget_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__action__NavigateToTarget_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
// already included above
// #include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "embodied_interfaces/action/detail/navigate_to_target__functions.h"

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Event__init(embodied_interfaces__action__NavigateToTarget_GetResult_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    embodied_interfaces__action__NavigateToTarget_GetResult_Event__fini(msg);
    return false;
  }
  // request
  if (!embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence__init(&msg->request, 0)) {
    embodied_interfaces__action__NavigateToTarget_GetResult_Event__fini(msg);
    return false;
  }
  // response
  if (!embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence__init(&msg->response, 0)) {
    embodied_interfaces__action__NavigateToTarget_GetResult_Event__fini(msg);
    return false;
  }
  return true;
}

void
embodied_interfaces__action__NavigateToTarget_GetResult_Event__fini(embodied_interfaces__action__NavigateToTarget_GetResult_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence__fini(&msg->request);
  // response
  embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence__fini(&msg->response);
}

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Event__are_equal(const embodied_interfaces__action__NavigateToTarget_GetResult_Event * lhs, const embodied_interfaces__action__NavigateToTarget_GetResult_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Event__copy(
  const embodied_interfaces__action__NavigateToTarget_GetResult_Event * input,
  embodied_interfaces__action__NavigateToTarget_GetResult_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!embodied_interfaces__action__NavigateToTarget_GetResult_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!embodied_interfaces__action__NavigateToTarget_GetResult_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

embodied_interfaces__action__NavigateToTarget_GetResult_Event *
embodied_interfaces__action__NavigateToTarget_GetResult_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_GetResult_Event * msg = (embodied_interfaces__action__NavigateToTarget_GetResult_Event *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Event));
  bool success = embodied_interfaces__action__NavigateToTarget_GetResult_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__action__NavigateToTarget_GetResult_Event__destroy(embodied_interfaces__action__NavigateToTarget_GetResult_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__action__NavigateToTarget_GetResult_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence__init(embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_GetResult_Event * data = NULL;

  if (size) {
    data = (embodied_interfaces__action__NavigateToTarget_GetResult_Event *)allocator.zero_allocate(size, sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__action__NavigateToTarget_GetResult_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__action__NavigateToTarget_GetResult_Event__fini(&data[i - 1]);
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
embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence__fini(embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence * array)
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
      embodied_interfaces__action__NavigateToTarget_GetResult_Event__fini(&array->data[i]);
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

embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence *
embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence * array = (embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence__destroy(embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence__are_equal(const embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence * lhs, const embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_GetResult_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence__copy(
  const embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence * input,
  embodied_interfaces__action__NavigateToTarget_GetResult_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__action__NavigateToTarget_GetResult_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__action__NavigateToTarget_GetResult_Event * data =
      (embodied_interfaces__action__NavigateToTarget_GetResult_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__action__NavigateToTarget_GetResult_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__action__NavigateToTarget_GetResult_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_GetResult_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "embodied_interfaces/action/detail/navigate_to_target__functions.h"

bool
embodied_interfaces__action__NavigateToTarget_FeedbackMessage__init(embodied_interfaces__action__NavigateToTarget_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    embodied_interfaces__action__NavigateToTarget_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!embodied_interfaces__action__NavigateToTarget_Feedback__init(&msg->feedback)) {
    embodied_interfaces__action__NavigateToTarget_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
embodied_interfaces__action__NavigateToTarget_FeedbackMessage__fini(embodied_interfaces__action__NavigateToTarget_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  embodied_interfaces__action__NavigateToTarget_Feedback__fini(&msg->feedback);
}

bool
embodied_interfaces__action__NavigateToTarget_FeedbackMessage__are_equal(const embodied_interfaces__action__NavigateToTarget_FeedbackMessage * lhs, const embodied_interfaces__action__NavigateToTarget_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!embodied_interfaces__action__NavigateToTarget_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_FeedbackMessage__copy(
  const embodied_interfaces__action__NavigateToTarget_FeedbackMessage * input,
  embodied_interfaces__action__NavigateToTarget_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!embodied_interfaces__action__NavigateToTarget_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

embodied_interfaces__action__NavigateToTarget_FeedbackMessage *
embodied_interfaces__action__NavigateToTarget_FeedbackMessage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_FeedbackMessage * msg = (embodied_interfaces__action__NavigateToTarget_FeedbackMessage *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__action__NavigateToTarget_FeedbackMessage));
  bool success = embodied_interfaces__action__NavigateToTarget_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__action__NavigateToTarget_FeedbackMessage__destroy(embodied_interfaces__action__NavigateToTarget_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__action__NavigateToTarget_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence__init(embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_FeedbackMessage * data = NULL;

  if (size) {
    data = (embodied_interfaces__action__NavigateToTarget_FeedbackMessage *)allocator.zero_allocate(size, sizeof(embodied_interfaces__action__NavigateToTarget_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__action__NavigateToTarget_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__action__NavigateToTarget_FeedbackMessage__fini(&data[i - 1]);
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
embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence__fini(embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence * array)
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
      embodied_interfaces__action__NavigateToTarget_FeedbackMessage__fini(&array->data[i]);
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

embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence *
embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence * array = (embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence *)allocator.allocate(sizeof(embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence__destroy(embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence__are_equal(const embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence * lhs, const embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence__copy(
  const embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence * input,
  embodied_interfaces__action__NavigateToTarget_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__action__NavigateToTarget_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__action__NavigateToTarget_FeedbackMessage * data =
      (embodied_interfaces__action__NavigateToTarget_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__action__NavigateToTarget_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__action__NavigateToTarget_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__action__NavigateToTarget_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
