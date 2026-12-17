// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from capella_ros_msg:msg/GarbageDetect.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/msg/detail/garbage_detect__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `pose`
#include "geometry_msgs/msg/detail/pose_stamped__functions.h"
// Member `bbox_corner_points`
#include "geometry_msgs/msg/detail/point__functions.h"

bool
capella_ros_msg__msg__GarbageDetect__init(capella_ros_msg__msg__GarbageDetect * msg)
{
  if (!msg) {
    return false;
  }
  // pose
  if (!geometry_msgs__msg__PoseStamped__init(&msg->pose)) {
    capella_ros_msg__msg__GarbageDetect__fini(msg);
    return false;
  }
  // class_id
  // bbox_corner_points
  if (!geometry_msgs__msg__Point__Sequence__init(&msg->bbox_corner_points, 0)) {
    capella_ros_msg__msg__GarbageDetect__fini(msg);
    return false;
  }
  // class_code
  return true;
}

void
capella_ros_msg__msg__GarbageDetect__fini(capella_ros_msg__msg__GarbageDetect * msg)
{
  if (!msg) {
    return;
  }
  // pose
  geometry_msgs__msg__PoseStamped__fini(&msg->pose);
  // class_id
  // bbox_corner_points
  geometry_msgs__msg__Point__Sequence__fini(&msg->bbox_corner_points);
  // class_code
}

bool
capella_ros_msg__msg__GarbageDetect__are_equal(const capella_ros_msg__msg__GarbageDetect * lhs, const capella_ros_msg__msg__GarbageDetect * rhs)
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
  // class_id
  if (lhs->class_id != rhs->class_id) {
    return false;
  }
  // bbox_corner_points
  if (!geometry_msgs__msg__Point__Sequence__are_equal(
      &(lhs->bbox_corner_points), &(rhs->bbox_corner_points)))
  {
    return false;
  }
  // class_code
  if (lhs->class_code != rhs->class_code) {
    return false;
  }
  return true;
}

bool
capella_ros_msg__msg__GarbageDetect__copy(
  const capella_ros_msg__msg__GarbageDetect * input,
  capella_ros_msg__msg__GarbageDetect * output)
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
  // class_id
  output->class_id = input->class_id;
  // bbox_corner_points
  if (!geometry_msgs__msg__Point__Sequence__copy(
      &(input->bbox_corner_points), &(output->bbox_corner_points)))
  {
    return false;
  }
  // class_code
  output->class_code = input->class_code;
  return true;
}

capella_ros_msg__msg__GarbageDetect *
capella_ros_msg__msg__GarbageDetect__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__GarbageDetect * msg = (capella_ros_msg__msg__GarbageDetect *)allocator.allocate(sizeof(capella_ros_msg__msg__GarbageDetect), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__msg__GarbageDetect));
  bool success = capella_ros_msg__msg__GarbageDetect__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__msg__GarbageDetect__destroy(capella_ros_msg__msg__GarbageDetect * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__msg__GarbageDetect__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__msg__GarbageDetect__Sequence__init(capella_ros_msg__msg__GarbageDetect__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__GarbageDetect * data = NULL;

  if (size) {
    data = (capella_ros_msg__msg__GarbageDetect *)allocator.zero_allocate(size, sizeof(capella_ros_msg__msg__GarbageDetect), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__msg__GarbageDetect__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__msg__GarbageDetect__fini(&data[i - 1]);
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
capella_ros_msg__msg__GarbageDetect__Sequence__fini(capella_ros_msg__msg__GarbageDetect__Sequence * array)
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
      capella_ros_msg__msg__GarbageDetect__fini(&array->data[i]);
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

capella_ros_msg__msg__GarbageDetect__Sequence *
capella_ros_msg__msg__GarbageDetect__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__GarbageDetect__Sequence * array = (capella_ros_msg__msg__GarbageDetect__Sequence *)allocator.allocate(sizeof(capella_ros_msg__msg__GarbageDetect__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__msg__GarbageDetect__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__msg__GarbageDetect__Sequence__destroy(capella_ros_msg__msg__GarbageDetect__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__msg__GarbageDetect__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__msg__GarbageDetect__Sequence__are_equal(const capella_ros_msg__msg__GarbageDetect__Sequence * lhs, const capella_ros_msg__msg__GarbageDetect__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__msg__GarbageDetect__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__msg__GarbageDetect__Sequence__copy(
  const capella_ros_msg__msg__GarbageDetect__Sequence * input,
  capella_ros_msg__msg__GarbageDetect__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__msg__GarbageDetect);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__msg__GarbageDetect * data =
      (capella_ros_msg__msg__GarbageDetect *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__msg__GarbageDetect__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__msg__GarbageDetect__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__msg__GarbageDetect__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
