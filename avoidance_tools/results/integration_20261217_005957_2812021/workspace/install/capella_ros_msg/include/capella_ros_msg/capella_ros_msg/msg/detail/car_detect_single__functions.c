// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from capella_ros_msg:msg/CarDetectSingle.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/msg/detail/car_detect_single__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `pose`
#include "geometry_msgs/msg/detail/pose_stamped__functions.h"
// Member `size`
#include "geometry_msgs/msg/detail/vector3__functions.h"
// Member `speed`
#include "geometry_msgs/msg/detail/twist_stamped__functions.h"

bool
capella_ros_msg__msg__CarDetectSingle__init(capella_ros_msg__msg__CarDetectSingle * msg)
{
  if (!msg) {
    return false;
  }
  // pose
  if (!geometry_msgs__msg__PoseStamped__init(&msg->pose)) {
    capella_ros_msg__msg__CarDetectSingle__fini(msg);
    return false;
  }
  // size
  if (!geometry_msgs__msg__Vector3__init(&msg->size)) {
    capella_ros_msg__msg__CarDetectSingle__fini(msg);
    return false;
  }
  // speed
  if (!geometry_msgs__msg__TwistStamped__init(&msg->speed)) {
    capella_ros_msg__msg__CarDetectSingle__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__msg__CarDetectSingle__fini(capella_ros_msg__msg__CarDetectSingle * msg)
{
  if (!msg) {
    return;
  }
  // pose
  geometry_msgs__msg__PoseStamped__fini(&msg->pose);
  // size
  geometry_msgs__msg__Vector3__fini(&msg->size);
  // speed
  geometry_msgs__msg__TwistStamped__fini(&msg->speed);
}

bool
capella_ros_msg__msg__CarDetectSingle__are_equal(const capella_ros_msg__msg__CarDetectSingle * lhs, const capella_ros_msg__msg__CarDetectSingle * rhs)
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
  // size
  if (!geometry_msgs__msg__Vector3__are_equal(
      &(lhs->size), &(rhs->size)))
  {
    return false;
  }
  // speed
  if (!geometry_msgs__msg__TwistStamped__are_equal(
      &(lhs->speed), &(rhs->speed)))
  {
    return false;
  }
  return true;
}

bool
capella_ros_msg__msg__CarDetectSingle__copy(
  const capella_ros_msg__msg__CarDetectSingle * input,
  capella_ros_msg__msg__CarDetectSingle * output)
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
  // size
  if (!geometry_msgs__msg__Vector3__copy(
      &(input->size), &(output->size)))
  {
    return false;
  }
  // speed
  if (!geometry_msgs__msg__TwistStamped__copy(
      &(input->speed), &(output->speed)))
  {
    return false;
  }
  return true;
}

capella_ros_msg__msg__CarDetectSingle *
capella_ros_msg__msg__CarDetectSingle__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__CarDetectSingle * msg = (capella_ros_msg__msg__CarDetectSingle *)allocator.allocate(sizeof(capella_ros_msg__msg__CarDetectSingle), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__msg__CarDetectSingle));
  bool success = capella_ros_msg__msg__CarDetectSingle__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__msg__CarDetectSingle__destroy(capella_ros_msg__msg__CarDetectSingle * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__msg__CarDetectSingle__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__msg__CarDetectSingle__Sequence__init(capella_ros_msg__msg__CarDetectSingle__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__CarDetectSingle * data = NULL;

  if (size) {
    data = (capella_ros_msg__msg__CarDetectSingle *)allocator.zero_allocate(size, sizeof(capella_ros_msg__msg__CarDetectSingle), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__msg__CarDetectSingle__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__msg__CarDetectSingle__fini(&data[i - 1]);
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
capella_ros_msg__msg__CarDetectSingle__Sequence__fini(capella_ros_msg__msg__CarDetectSingle__Sequence * array)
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
      capella_ros_msg__msg__CarDetectSingle__fini(&array->data[i]);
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

capella_ros_msg__msg__CarDetectSingle__Sequence *
capella_ros_msg__msg__CarDetectSingle__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__CarDetectSingle__Sequence * array = (capella_ros_msg__msg__CarDetectSingle__Sequence *)allocator.allocate(sizeof(capella_ros_msg__msg__CarDetectSingle__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__msg__CarDetectSingle__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__msg__CarDetectSingle__Sequence__destroy(capella_ros_msg__msg__CarDetectSingle__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__msg__CarDetectSingle__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__msg__CarDetectSingle__Sequence__are_equal(const capella_ros_msg__msg__CarDetectSingle__Sequence * lhs, const capella_ros_msg__msg__CarDetectSingle__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__msg__CarDetectSingle__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__msg__CarDetectSingle__Sequence__copy(
  const capella_ros_msg__msg__CarDetectSingle__Sequence * input,
  capella_ros_msg__msg__CarDetectSingle__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__msg__CarDetectSingle);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__msg__CarDetectSingle * data =
      (capella_ros_msg__msg__CarDetectSingle *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__msg__CarDetectSingle__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__msg__CarDetectSingle__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__msg__CarDetectSingle__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
