// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from capella_ros_msg:msg/FireEscapeOccupied.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/msg/detail/fire_escape_occupied__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `detect_time`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `uuid`
#include "rosidl_runtime_c/string_functions.h"
// Member `is_occupied`
#include "std_msgs/msg/detail/bool__functions.h"
// Member `image`
#include "sensor_msgs/msg/detail/image__functions.h"

bool
capella_ros_msg__msg__FireEscapeOccupied__init(capella_ros_msg__msg__FireEscapeOccupied * msg)
{
  if (!msg) {
    return false;
  }
  // detect_time
  if (!builtin_interfaces__msg__Time__init(&msg->detect_time)) {
    capella_ros_msg__msg__FireEscapeOccupied__fini(msg);
    return false;
  }
  // uuid
  if (!rosidl_runtime_c__String__init(&msg->uuid)) {
    capella_ros_msg__msg__FireEscapeOccupied__fini(msg);
    return false;
  }
  // is_occupied
  if (!std_msgs__msg__Bool__init(&msg->is_occupied)) {
    capella_ros_msg__msg__FireEscapeOccupied__fini(msg);
    return false;
  }
  // image
  if (!sensor_msgs__msg__Image__init(&msg->image)) {
    capella_ros_msg__msg__FireEscapeOccupied__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__msg__FireEscapeOccupied__fini(capella_ros_msg__msg__FireEscapeOccupied * msg)
{
  if (!msg) {
    return;
  }
  // detect_time
  builtin_interfaces__msg__Time__fini(&msg->detect_time);
  // uuid
  rosidl_runtime_c__String__fini(&msg->uuid);
  // is_occupied
  std_msgs__msg__Bool__fini(&msg->is_occupied);
  // image
  sensor_msgs__msg__Image__fini(&msg->image);
}

bool
capella_ros_msg__msg__FireEscapeOccupied__are_equal(const capella_ros_msg__msg__FireEscapeOccupied * lhs, const capella_ros_msg__msg__FireEscapeOccupied * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // detect_time
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->detect_time), &(rhs->detect_time)))
  {
    return false;
  }
  // uuid
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->uuid), &(rhs->uuid)))
  {
    return false;
  }
  // is_occupied
  if (!std_msgs__msg__Bool__are_equal(
      &(lhs->is_occupied), &(rhs->is_occupied)))
  {
    return false;
  }
  // image
  if (!sensor_msgs__msg__Image__are_equal(
      &(lhs->image), &(rhs->image)))
  {
    return false;
  }
  return true;
}

bool
capella_ros_msg__msg__FireEscapeOccupied__copy(
  const capella_ros_msg__msg__FireEscapeOccupied * input,
  capella_ros_msg__msg__FireEscapeOccupied * output)
{
  if (!input || !output) {
    return false;
  }
  // detect_time
  if (!builtin_interfaces__msg__Time__copy(
      &(input->detect_time), &(output->detect_time)))
  {
    return false;
  }
  // uuid
  if (!rosidl_runtime_c__String__copy(
      &(input->uuid), &(output->uuid)))
  {
    return false;
  }
  // is_occupied
  if (!std_msgs__msg__Bool__copy(
      &(input->is_occupied), &(output->is_occupied)))
  {
    return false;
  }
  // image
  if (!sensor_msgs__msg__Image__copy(
      &(input->image), &(output->image)))
  {
    return false;
  }
  return true;
}

capella_ros_msg__msg__FireEscapeOccupied *
capella_ros_msg__msg__FireEscapeOccupied__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__FireEscapeOccupied * msg = (capella_ros_msg__msg__FireEscapeOccupied *)allocator.allocate(sizeof(capella_ros_msg__msg__FireEscapeOccupied), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__msg__FireEscapeOccupied));
  bool success = capella_ros_msg__msg__FireEscapeOccupied__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__msg__FireEscapeOccupied__destroy(capella_ros_msg__msg__FireEscapeOccupied * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__msg__FireEscapeOccupied__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__msg__FireEscapeOccupied__Sequence__init(capella_ros_msg__msg__FireEscapeOccupied__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__FireEscapeOccupied * data = NULL;

  if (size) {
    data = (capella_ros_msg__msg__FireEscapeOccupied *)allocator.zero_allocate(size, sizeof(capella_ros_msg__msg__FireEscapeOccupied), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__msg__FireEscapeOccupied__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__msg__FireEscapeOccupied__fini(&data[i - 1]);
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
capella_ros_msg__msg__FireEscapeOccupied__Sequence__fini(capella_ros_msg__msg__FireEscapeOccupied__Sequence * array)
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
      capella_ros_msg__msg__FireEscapeOccupied__fini(&array->data[i]);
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

capella_ros_msg__msg__FireEscapeOccupied__Sequence *
capella_ros_msg__msg__FireEscapeOccupied__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__FireEscapeOccupied__Sequence * array = (capella_ros_msg__msg__FireEscapeOccupied__Sequence *)allocator.allocate(sizeof(capella_ros_msg__msg__FireEscapeOccupied__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__msg__FireEscapeOccupied__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__msg__FireEscapeOccupied__Sequence__destroy(capella_ros_msg__msg__FireEscapeOccupied__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__msg__FireEscapeOccupied__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__msg__FireEscapeOccupied__Sequence__are_equal(const capella_ros_msg__msg__FireEscapeOccupied__Sequence * lhs, const capella_ros_msg__msg__FireEscapeOccupied__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__msg__FireEscapeOccupied__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__msg__FireEscapeOccupied__Sequence__copy(
  const capella_ros_msg__msg__FireEscapeOccupied__Sequence * input,
  capella_ros_msg__msg__FireEscapeOccupied__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__msg__FireEscapeOccupied);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__msg__FireEscapeOccupied * data =
      (capella_ros_msg__msg__FireEscapeOccupied *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__msg__FireEscapeOccupied__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__msg__FireEscapeOccupied__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__msg__FireEscapeOccupied__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
