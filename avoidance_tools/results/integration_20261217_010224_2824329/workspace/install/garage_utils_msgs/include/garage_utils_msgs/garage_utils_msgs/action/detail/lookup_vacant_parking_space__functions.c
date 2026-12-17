// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from garage_utils_msgs:action/LookupVacantParkingSpace.idl
// generated code does not contain a copyright notice
#include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
garage_utils_msgs__action__LookupVacantParkingSpace_Goal__init(garage_utils_msgs__action__LookupVacantParkingSpace_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // timeout
  return true;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_Goal__fini(garage_utils_msgs__action__LookupVacantParkingSpace_Goal * msg)
{
  if (!msg) {
    return;
  }
  // timeout
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_Goal__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_Goal * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // timeout
  if (lhs->timeout != rhs->timeout) {
    return false;
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_Goal__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_Goal * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // timeout
  output->timeout = input->timeout;
  return true;
}

garage_utils_msgs__action__LookupVacantParkingSpace_Goal *
garage_utils_msgs__action__LookupVacantParkingSpace_Goal__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_Goal * msg = (garage_utils_msgs__action__LookupVacantParkingSpace_Goal *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Goal));
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_Goal__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    garage_utils_msgs__action__LookupVacantParkingSpace_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence__init(garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_Goal * data = NULL;

  if (size) {
    data = (garage_utils_msgs__action__LookupVacantParkingSpace_Goal *)allocator.zero_allocate(size, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = garage_utils_msgs__action__LookupVacantParkingSpace_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        garage_utils_msgs__action__LookupVacantParkingSpace_Goal__fini(&data[i - 1]);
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
garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence__fini(garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence * array)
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
      garage_utils_msgs__action__LookupVacantParkingSpace_Goal__fini(&array->data[i]);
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

garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence *
garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence * array = (garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    garage_utils_msgs__action__LookupVacantParkingSpace_Goal * data =
      (garage_utils_msgs__action__LookupVacantParkingSpace_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!garage_utils_msgs__action__LookupVacantParkingSpace_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          garage_utils_msgs__action__LookupVacantParkingSpace_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `pose`
#include "geometry_msgs/msg/detail/pose_stamped__functions.h"

bool
garage_utils_msgs__action__LookupVacantParkingSpace_Result__init(garage_utils_msgs__action__LookupVacantParkingSpace_Result * msg)
{
  if (!msg) {
    return false;
  }
  // pose
  if (!geometry_msgs__msg__PoseStamped__init(&msg->pose)) {
    garage_utils_msgs__action__LookupVacantParkingSpace_Result__fini(msg);
    return false;
  }
  return true;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_Result__fini(garage_utils_msgs__action__LookupVacantParkingSpace_Result * msg)
{
  if (!msg) {
    return;
  }
  // pose
  geometry_msgs__msg__PoseStamped__fini(&msg->pose);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_Result__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_Result * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // pose
  if (!geometry_msgs__msg__PoseStamped__are_equal(
      &(lhs->pose), &(rhs->pose)))
  {
    return false;
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_Result__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_Result * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // pose
  if (!geometry_msgs__msg__PoseStamped__copy(
      &(input->pose), &(output->pose)))
  {
    return false;
  }
  return true;
}

garage_utils_msgs__action__LookupVacantParkingSpace_Result *
garage_utils_msgs__action__LookupVacantParkingSpace_Result__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_Result * msg = (garage_utils_msgs__action__LookupVacantParkingSpace_Result *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Result));
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_Result__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    garage_utils_msgs__action__LookupVacantParkingSpace_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence__init(garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_Result * data = NULL;

  if (size) {
    data = (garage_utils_msgs__action__LookupVacantParkingSpace_Result *)allocator.zero_allocate(size, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = garage_utils_msgs__action__LookupVacantParkingSpace_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        garage_utils_msgs__action__LookupVacantParkingSpace_Result__fini(&data[i - 1]);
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
garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence__fini(garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence * array)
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
      garage_utils_msgs__action__LookupVacantParkingSpace_Result__fini(&array->data[i]);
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

garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence *
garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence * array = (garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    garage_utils_msgs__action__LookupVacantParkingSpace_Result * data =
      (garage_utils_msgs__action__LookupVacantParkingSpace_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!garage_utils_msgs__action__LookupVacantParkingSpace_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          garage_utils_msgs__action__LookupVacantParkingSpace_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__init(garage_utils_msgs__action__LookupVacantParkingSpace_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // cost_time
  return true;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__fini(garage_utils_msgs__action__LookupVacantParkingSpace_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // cost_time
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_Feedback * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // cost_time
  if (lhs->cost_time != rhs->cost_time) {
    return false;
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_Feedback * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // cost_time
  output->cost_time = input->cost_time;
  return true;
}

garage_utils_msgs__action__LookupVacantParkingSpace_Feedback *
garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_Feedback * msg = (garage_utils_msgs__action__LookupVacantParkingSpace_Feedback *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Feedback));
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence__init(garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_Feedback * data = NULL;

  if (size) {
    data = (garage_utils_msgs__action__LookupVacantParkingSpace_Feedback *)allocator.zero_allocate(size, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__fini(&data[i - 1]);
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
garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence__fini(garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence * array)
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
      garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__fini(&array->data[i]);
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

garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence *
garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence * array = (garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    garage_utils_msgs__action__LookupVacantParkingSpace_Feedback * data =
      (garage_utils_msgs__action__LookupVacantParkingSpace_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__copy(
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
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__functions.h"

bool
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__init(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!garage_utils_msgs__action__LookupVacantParkingSpace_Goal__init(&msg->goal)) {
    garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__fini(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  garage_utils_msgs__action__LookupVacantParkingSpace_Goal__fini(&msg->goal);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request * rhs)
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
  if (!garage_utils_msgs__action__LookupVacantParkingSpace_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request * output)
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
  if (!garage_utils_msgs__action__LookupVacantParkingSpace_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request *
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request * msg = (garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request));
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence__init(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request * data = NULL;

  if (size) {
    data = (garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request *)allocator.zero_allocate(size, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__fini(&data[i - 1]);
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
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence__fini(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence * array)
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
      garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__fini(&array->data[i]);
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

garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence *
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence * array = (garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request * data =
      (garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__copy(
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
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__init(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__fini(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response * rhs)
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
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response * output)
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

garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response *
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response * msg = (garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response));
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence__init(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response * data = NULL;

  if (size) {
    data = (garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response *)allocator.zero_allocate(size, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__fini(&data[i - 1]);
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
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence__fini(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence * array)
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
      garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__fini(&array->data[i]);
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

garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence *
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence * array = (garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response * data =
      (garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__copy(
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
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__init(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__fini(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request * rhs)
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
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request * output)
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

garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request *
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request * msg = (garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request));
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence__init(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request * data = NULL;

  if (size) {
    data = (garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request *)allocator.zero_allocate(size, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__fini(&data[i - 1]);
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
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence__fini(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence * array)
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
      garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__fini(&array->data[i]);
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

garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence *
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence * array = (garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request * data =
      (garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__copy(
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
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__functions.h"

bool
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__init(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!garage_utils_msgs__action__LookupVacantParkingSpace_Result__init(&msg->result)) {
    garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__fini(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  garage_utils_msgs__action__LookupVacantParkingSpace_Result__fini(&msg->result);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!garage_utils_msgs__action__LookupVacantParkingSpace_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!garage_utils_msgs__action__LookupVacantParkingSpace_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response *
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response * msg = (garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response));
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence__init(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response * data = NULL;

  if (size) {
    data = (garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response *)allocator.zero_allocate(size, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__fini(&data[i - 1]);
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
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence__fini(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence * array)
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
      garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__fini(&array->data[i]);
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

garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence *
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence * array = (garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response * data =
      (garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__copy(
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
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__functions.h"

bool
garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__init(garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__init(&msg->feedback)) {
    garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__fini(garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__fini(&msg->feedback);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage * rhs)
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
  if (!garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage * output)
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
  if (!garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage *
garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage * msg = (garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage));
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence__init(garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage * data = NULL;

  if (size) {
    data = (garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage *)allocator.zero_allocate(size, sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__fini(&data[i - 1]);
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
garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence__fini(garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence * array)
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
      garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__fini(&array->data[i]);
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

garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence *
garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence * array = (garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence *)allocator.allocate(sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence__destroy(garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence__are_equal(const garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence * lhs, const garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence__copy(
  const garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence * input,
  garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage * data =
      (garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
