// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from garage_utils_msgs:msg/RoadSample.idl
// generated code does not contain a copyright notice
#include "garage_utils_msgs/msg/detail/road_sample__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
garage_utils_msgs__msg__RoadSample__init(garage_utils_msgs__msg__RoadSample * msg)
{
  if (!msg) {
    return false;
  }
  // x
  // y
  // yaw
  // s
  // corner
  return true;
}

void
garage_utils_msgs__msg__RoadSample__fini(garage_utils_msgs__msg__RoadSample * msg)
{
  if (!msg) {
    return;
  }
  // x
  // y
  // yaw
  // s
  // corner
}

bool
garage_utils_msgs__msg__RoadSample__are_equal(const garage_utils_msgs__msg__RoadSample * lhs, const garage_utils_msgs__msg__RoadSample * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  // yaw
  if (lhs->yaw != rhs->yaw) {
    return false;
  }
  // s
  if (lhs->s != rhs->s) {
    return false;
  }
  // corner
  if (lhs->corner != rhs->corner) {
    return false;
  }
  return true;
}

bool
garage_utils_msgs__msg__RoadSample__copy(
  const garage_utils_msgs__msg__RoadSample * input,
  garage_utils_msgs__msg__RoadSample * output)
{
  if (!input || !output) {
    return false;
  }
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  // yaw
  output->yaw = input->yaw;
  // s
  output->s = input->s;
  // corner
  output->corner = input->corner;
  return true;
}

garage_utils_msgs__msg__RoadSample *
garage_utils_msgs__msg__RoadSample__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__msg__RoadSample * msg = (garage_utils_msgs__msg__RoadSample *)allocator.allocate(sizeof(garage_utils_msgs__msg__RoadSample), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(garage_utils_msgs__msg__RoadSample));
  bool success = garage_utils_msgs__msg__RoadSample__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
garage_utils_msgs__msg__RoadSample__destroy(garage_utils_msgs__msg__RoadSample * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    garage_utils_msgs__msg__RoadSample__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
garage_utils_msgs__msg__RoadSample__Sequence__init(garage_utils_msgs__msg__RoadSample__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__msg__RoadSample * data = NULL;

  if (size) {
    data = (garage_utils_msgs__msg__RoadSample *)allocator.zero_allocate(size, sizeof(garage_utils_msgs__msg__RoadSample), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = garage_utils_msgs__msg__RoadSample__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        garage_utils_msgs__msg__RoadSample__fini(&data[i - 1]);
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
garage_utils_msgs__msg__RoadSample__Sequence__fini(garage_utils_msgs__msg__RoadSample__Sequence * array)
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
      garage_utils_msgs__msg__RoadSample__fini(&array->data[i]);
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

garage_utils_msgs__msg__RoadSample__Sequence *
garage_utils_msgs__msg__RoadSample__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_utils_msgs__msg__RoadSample__Sequence * array = (garage_utils_msgs__msg__RoadSample__Sequence *)allocator.allocate(sizeof(garage_utils_msgs__msg__RoadSample__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = garage_utils_msgs__msg__RoadSample__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
garage_utils_msgs__msg__RoadSample__Sequence__destroy(garage_utils_msgs__msg__RoadSample__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    garage_utils_msgs__msg__RoadSample__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
garage_utils_msgs__msg__RoadSample__Sequence__are_equal(const garage_utils_msgs__msg__RoadSample__Sequence * lhs, const garage_utils_msgs__msg__RoadSample__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!garage_utils_msgs__msg__RoadSample__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
garage_utils_msgs__msg__RoadSample__Sequence__copy(
  const garage_utils_msgs__msg__RoadSample__Sequence * input,
  garage_utils_msgs__msg__RoadSample__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(garage_utils_msgs__msg__RoadSample);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    garage_utils_msgs__msg__RoadSample * data =
      (garage_utils_msgs__msg__RoadSample *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!garage_utils_msgs__msg__RoadSample__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          garage_utils_msgs__msg__RoadSample__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!garage_utils_msgs__msg__RoadSample__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
