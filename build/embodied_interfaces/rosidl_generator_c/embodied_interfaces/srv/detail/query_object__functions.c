// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from embodied_interfaces:srv/QueryObject.idl
// generated code does not contain a copyright notice
#include "embodied_interfaces/srv/detail/query_object__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `target_class`
// Member `attribute`
#include "rosidl_runtime_c/string_functions.h"

bool
embodied_interfaces__srv__QueryObject_Request__init(embodied_interfaces__srv__QueryObject_Request * msg)
{
  if (!msg) {
    return false;
  }
  // target_class
  if (!rosidl_runtime_c__String__init(&msg->target_class)) {
    embodied_interfaces__srv__QueryObject_Request__fini(msg);
    return false;
  }
  // attribute
  if (!rosidl_runtime_c__String__init(&msg->attribute)) {
    embodied_interfaces__srv__QueryObject_Request__fini(msg);
    return false;
  }
  // max_age_sec
  return true;
}

void
embodied_interfaces__srv__QueryObject_Request__fini(embodied_interfaces__srv__QueryObject_Request * msg)
{
  if (!msg) {
    return;
  }
  // target_class
  rosidl_runtime_c__String__fini(&msg->target_class);
  // attribute
  rosidl_runtime_c__String__fini(&msg->attribute);
  // max_age_sec
}

bool
embodied_interfaces__srv__QueryObject_Request__are_equal(const embodied_interfaces__srv__QueryObject_Request * lhs, const embodied_interfaces__srv__QueryObject_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // target_class
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->target_class), &(rhs->target_class)))
  {
    return false;
  }
  // attribute
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->attribute), &(rhs->attribute)))
  {
    return false;
  }
  // max_age_sec
  if (lhs->max_age_sec != rhs->max_age_sec) {
    return false;
  }
  return true;
}

bool
embodied_interfaces__srv__QueryObject_Request__copy(
  const embodied_interfaces__srv__QueryObject_Request * input,
  embodied_interfaces__srv__QueryObject_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // target_class
  if (!rosidl_runtime_c__String__copy(
      &(input->target_class), &(output->target_class)))
  {
    return false;
  }
  // attribute
  if (!rosidl_runtime_c__String__copy(
      &(input->attribute), &(output->attribute)))
  {
    return false;
  }
  // max_age_sec
  output->max_age_sec = input->max_age_sec;
  return true;
}

embodied_interfaces__srv__QueryObject_Request *
embodied_interfaces__srv__QueryObject_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__srv__QueryObject_Request * msg = (embodied_interfaces__srv__QueryObject_Request *)allocator.allocate(sizeof(embodied_interfaces__srv__QueryObject_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__srv__QueryObject_Request));
  bool success = embodied_interfaces__srv__QueryObject_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__srv__QueryObject_Request__destroy(embodied_interfaces__srv__QueryObject_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__srv__QueryObject_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__srv__QueryObject_Request__Sequence__init(embodied_interfaces__srv__QueryObject_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__srv__QueryObject_Request * data = NULL;

  if (size) {
    data = (embodied_interfaces__srv__QueryObject_Request *)allocator.zero_allocate(size, sizeof(embodied_interfaces__srv__QueryObject_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__srv__QueryObject_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__srv__QueryObject_Request__fini(&data[i - 1]);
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
embodied_interfaces__srv__QueryObject_Request__Sequence__fini(embodied_interfaces__srv__QueryObject_Request__Sequence * array)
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
      embodied_interfaces__srv__QueryObject_Request__fini(&array->data[i]);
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

embodied_interfaces__srv__QueryObject_Request__Sequence *
embodied_interfaces__srv__QueryObject_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__srv__QueryObject_Request__Sequence * array = (embodied_interfaces__srv__QueryObject_Request__Sequence *)allocator.allocate(sizeof(embodied_interfaces__srv__QueryObject_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__srv__QueryObject_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__srv__QueryObject_Request__Sequence__destroy(embodied_interfaces__srv__QueryObject_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__srv__QueryObject_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__srv__QueryObject_Request__Sequence__are_equal(const embodied_interfaces__srv__QueryObject_Request__Sequence * lhs, const embodied_interfaces__srv__QueryObject_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__srv__QueryObject_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__srv__QueryObject_Request__Sequence__copy(
  const embodied_interfaces__srv__QueryObject_Request__Sequence * input,
  embodied_interfaces__srv__QueryObject_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__srv__QueryObject_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__srv__QueryObject_Request * data =
      (embodied_interfaces__srv__QueryObject_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__srv__QueryObject_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__srv__QueryObject_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__srv__QueryObject_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `match`
#include "embodied_interfaces/msg/detail/detected_object__functions.h"

bool
embodied_interfaces__srv__QueryObject_Response__init(embodied_interfaces__srv__QueryObject_Response * msg)
{
  if (!msg) {
    return false;
  }
  // found
  // match
  if (!embodied_interfaces__msg__DetectedObject__init(&msg->match)) {
    embodied_interfaces__srv__QueryObject_Response__fini(msg);
    return false;
  }
  return true;
}

void
embodied_interfaces__srv__QueryObject_Response__fini(embodied_interfaces__srv__QueryObject_Response * msg)
{
  if (!msg) {
    return;
  }
  // found
  // match
  embodied_interfaces__msg__DetectedObject__fini(&msg->match);
}

bool
embodied_interfaces__srv__QueryObject_Response__are_equal(const embodied_interfaces__srv__QueryObject_Response * lhs, const embodied_interfaces__srv__QueryObject_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // found
  if (lhs->found != rhs->found) {
    return false;
  }
  // match
  if (!embodied_interfaces__msg__DetectedObject__are_equal(
      &(lhs->match), &(rhs->match)))
  {
    return false;
  }
  return true;
}

bool
embodied_interfaces__srv__QueryObject_Response__copy(
  const embodied_interfaces__srv__QueryObject_Response * input,
  embodied_interfaces__srv__QueryObject_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // found
  output->found = input->found;
  // match
  if (!embodied_interfaces__msg__DetectedObject__copy(
      &(input->match), &(output->match)))
  {
    return false;
  }
  return true;
}

embodied_interfaces__srv__QueryObject_Response *
embodied_interfaces__srv__QueryObject_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__srv__QueryObject_Response * msg = (embodied_interfaces__srv__QueryObject_Response *)allocator.allocate(sizeof(embodied_interfaces__srv__QueryObject_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__srv__QueryObject_Response));
  bool success = embodied_interfaces__srv__QueryObject_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__srv__QueryObject_Response__destroy(embodied_interfaces__srv__QueryObject_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__srv__QueryObject_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__srv__QueryObject_Response__Sequence__init(embodied_interfaces__srv__QueryObject_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__srv__QueryObject_Response * data = NULL;

  if (size) {
    data = (embodied_interfaces__srv__QueryObject_Response *)allocator.zero_allocate(size, sizeof(embodied_interfaces__srv__QueryObject_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__srv__QueryObject_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__srv__QueryObject_Response__fini(&data[i - 1]);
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
embodied_interfaces__srv__QueryObject_Response__Sequence__fini(embodied_interfaces__srv__QueryObject_Response__Sequence * array)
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
      embodied_interfaces__srv__QueryObject_Response__fini(&array->data[i]);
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

embodied_interfaces__srv__QueryObject_Response__Sequence *
embodied_interfaces__srv__QueryObject_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__srv__QueryObject_Response__Sequence * array = (embodied_interfaces__srv__QueryObject_Response__Sequence *)allocator.allocate(sizeof(embodied_interfaces__srv__QueryObject_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__srv__QueryObject_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__srv__QueryObject_Response__Sequence__destroy(embodied_interfaces__srv__QueryObject_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__srv__QueryObject_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__srv__QueryObject_Response__Sequence__are_equal(const embodied_interfaces__srv__QueryObject_Response__Sequence * lhs, const embodied_interfaces__srv__QueryObject_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__srv__QueryObject_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__srv__QueryObject_Response__Sequence__copy(
  const embodied_interfaces__srv__QueryObject_Response__Sequence * input,
  embodied_interfaces__srv__QueryObject_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__srv__QueryObject_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__srv__QueryObject_Response * data =
      (embodied_interfaces__srv__QueryObject_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__srv__QueryObject_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__srv__QueryObject_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__srv__QueryObject_Response__copy(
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
// #include "embodied_interfaces/srv/detail/query_object__functions.h"

bool
embodied_interfaces__srv__QueryObject_Event__init(embodied_interfaces__srv__QueryObject_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    embodied_interfaces__srv__QueryObject_Event__fini(msg);
    return false;
  }
  // request
  if (!embodied_interfaces__srv__QueryObject_Request__Sequence__init(&msg->request, 0)) {
    embodied_interfaces__srv__QueryObject_Event__fini(msg);
    return false;
  }
  // response
  if (!embodied_interfaces__srv__QueryObject_Response__Sequence__init(&msg->response, 0)) {
    embodied_interfaces__srv__QueryObject_Event__fini(msg);
    return false;
  }
  return true;
}

void
embodied_interfaces__srv__QueryObject_Event__fini(embodied_interfaces__srv__QueryObject_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  embodied_interfaces__srv__QueryObject_Request__Sequence__fini(&msg->request);
  // response
  embodied_interfaces__srv__QueryObject_Response__Sequence__fini(&msg->response);
}

bool
embodied_interfaces__srv__QueryObject_Event__are_equal(const embodied_interfaces__srv__QueryObject_Event * lhs, const embodied_interfaces__srv__QueryObject_Event * rhs)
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
  if (!embodied_interfaces__srv__QueryObject_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!embodied_interfaces__srv__QueryObject_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
embodied_interfaces__srv__QueryObject_Event__copy(
  const embodied_interfaces__srv__QueryObject_Event * input,
  embodied_interfaces__srv__QueryObject_Event * output)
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
  if (!embodied_interfaces__srv__QueryObject_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!embodied_interfaces__srv__QueryObject_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

embodied_interfaces__srv__QueryObject_Event *
embodied_interfaces__srv__QueryObject_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__srv__QueryObject_Event * msg = (embodied_interfaces__srv__QueryObject_Event *)allocator.allocate(sizeof(embodied_interfaces__srv__QueryObject_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(embodied_interfaces__srv__QueryObject_Event));
  bool success = embodied_interfaces__srv__QueryObject_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
embodied_interfaces__srv__QueryObject_Event__destroy(embodied_interfaces__srv__QueryObject_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    embodied_interfaces__srv__QueryObject_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
embodied_interfaces__srv__QueryObject_Event__Sequence__init(embodied_interfaces__srv__QueryObject_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__srv__QueryObject_Event * data = NULL;

  if (size) {
    data = (embodied_interfaces__srv__QueryObject_Event *)allocator.zero_allocate(size, sizeof(embodied_interfaces__srv__QueryObject_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = embodied_interfaces__srv__QueryObject_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        embodied_interfaces__srv__QueryObject_Event__fini(&data[i - 1]);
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
embodied_interfaces__srv__QueryObject_Event__Sequence__fini(embodied_interfaces__srv__QueryObject_Event__Sequence * array)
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
      embodied_interfaces__srv__QueryObject_Event__fini(&array->data[i]);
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

embodied_interfaces__srv__QueryObject_Event__Sequence *
embodied_interfaces__srv__QueryObject_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  embodied_interfaces__srv__QueryObject_Event__Sequence * array = (embodied_interfaces__srv__QueryObject_Event__Sequence *)allocator.allocate(sizeof(embodied_interfaces__srv__QueryObject_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = embodied_interfaces__srv__QueryObject_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
embodied_interfaces__srv__QueryObject_Event__Sequence__destroy(embodied_interfaces__srv__QueryObject_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    embodied_interfaces__srv__QueryObject_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
embodied_interfaces__srv__QueryObject_Event__Sequence__are_equal(const embodied_interfaces__srv__QueryObject_Event__Sequence * lhs, const embodied_interfaces__srv__QueryObject_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!embodied_interfaces__srv__QueryObject_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
embodied_interfaces__srv__QueryObject_Event__Sequence__copy(
  const embodied_interfaces__srv__QueryObject_Event__Sequence * input,
  embodied_interfaces__srv__QueryObject_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(embodied_interfaces__srv__QueryObject_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    embodied_interfaces__srv__QueryObject_Event * data =
      (embodied_interfaces__srv__QueryObject_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!embodied_interfaces__srv__QueryObject_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          embodied_interfaces__srv__QueryObject_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!embodied_interfaces__srv__QueryObject_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
