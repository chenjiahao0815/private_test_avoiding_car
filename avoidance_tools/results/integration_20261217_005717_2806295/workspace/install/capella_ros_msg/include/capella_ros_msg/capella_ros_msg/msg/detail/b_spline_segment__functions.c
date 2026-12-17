// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from capella_ros_msg:msg/BSplineSegment.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/msg/detail/b_spline_segment__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `control_points`
// Member `start_point`
// Member `end_point`
#include "geometry_msgs/msg/detail/point__functions.h"
// Member `knot_vector`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
capella_ros_msg__msg__BSplineSegment__init(capella_ros_msg__msg__BSplineSegment * msg)
{
  if (!msg) {
    return false;
  }
  // s_start
  // s_end
  // control_points
  if (!geometry_msgs__msg__Point__Sequence__init(&msg->control_points, 0)) {
    capella_ros_msg__msg__BSplineSegment__fini(msg);
    return false;
  }
  // order
  // knot_vector
  if (!rosidl_runtime_c__float__Sequence__init(&msg->knot_vector, 0)) {
    capella_ros_msg__msg__BSplineSegment__fini(msg);
    return false;
  }
  // start_point
  if (!geometry_msgs__msg__Point__init(&msg->start_point)) {
    capella_ros_msg__msg__BSplineSegment__fini(msg);
    return false;
  }
  // end_point
  if (!geometry_msgs__msg__Point__init(&msg->end_point)) {
    capella_ros_msg__msg__BSplineSegment__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__msg__BSplineSegment__fini(capella_ros_msg__msg__BSplineSegment * msg)
{
  if (!msg) {
    return;
  }
  // s_start
  // s_end
  // control_points
  geometry_msgs__msg__Point__Sequence__fini(&msg->control_points);
  // order
  // knot_vector
  rosidl_runtime_c__float__Sequence__fini(&msg->knot_vector);
  // start_point
  geometry_msgs__msg__Point__fini(&msg->start_point);
  // end_point
  geometry_msgs__msg__Point__fini(&msg->end_point);
}

bool
capella_ros_msg__msg__BSplineSegment__are_equal(const capella_ros_msg__msg__BSplineSegment * lhs, const capella_ros_msg__msg__BSplineSegment * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // s_start
  if (lhs->s_start != rhs->s_start) {
    return false;
  }
  // s_end
  if (lhs->s_end != rhs->s_end) {
    return false;
  }
  // control_points
  if (!geometry_msgs__msg__Point__Sequence__are_equal(
      &(lhs->control_points), &(rhs->control_points)))
  {
    return false;
  }
  // order
  if (lhs->order != rhs->order) {
    return false;
  }
  // knot_vector
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->knot_vector), &(rhs->knot_vector)))
  {
    return false;
  }
  // start_point
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->start_point), &(rhs->start_point)))
  {
    return false;
  }
  // end_point
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->end_point), &(rhs->end_point)))
  {
    return false;
  }
  return true;
}

bool
capella_ros_msg__msg__BSplineSegment__copy(
  const capella_ros_msg__msg__BSplineSegment * input,
  capella_ros_msg__msg__BSplineSegment * output)
{
  if (!input || !output) {
    return false;
  }
  // s_start
  output->s_start = input->s_start;
  // s_end
  output->s_end = input->s_end;
  // control_points
  if (!geometry_msgs__msg__Point__Sequence__copy(
      &(input->control_points), &(output->control_points)))
  {
    return false;
  }
  // order
  output->order = input->order;
  // knot_vector
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->knot_vector), &(output->knot_vector)))
  {
    return false;
  }
  // start_point
  if (!geometry_msgs__msg__Point__copy(
      &(input->start_point), &(output->start_point)))
  {
    return false;
  }
  // end_point
  if (!geometry_msgs__msg__Point__copy(
      &(input->end_point), &(output->end_point)))
  {
    return false;
  }
  return true;
}

capella_ros_msg__msg__BSplineSegment *
capella_ros_msg__msg__BSplineSegment__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__BSplineSegment * msg = (capella_ros_msg__msg__BSplineSegment *)allocator.allocate(sizeof(capella_ros_msg__msg__BSplineSegment), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__msg__BSplineSegment));
  bool success = capella_ros_msg__msg__BSplineSegment__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__msg__BSplineSegment__destroy(capella_ros_msg__msg__BSplineSegment * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__msg__BSplineSegment__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__msg__BSplineSegment__Sequence__init(capella_ros_msg__msg__BSplineSegment__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__BSplineSegment * data = NULL;

  if (size) {
    data = (capella_ros_msg__msg__BSplineSegment *)allocator.zero_allocate(size, sizeof(capella_ros_msg__msg__BSplineSegment), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__msg__BSplineSegment__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__msg__BSplineSegment__fini(&data[i - 1]);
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
capella_ros_msg__msg__BSplineSegment__Sequence__fini(capella_ros_msg__msg__BSplineSegment__Sequence * array)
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
      capella_ros_msg__msg__BSplineSegment__fini(&array->data[i]);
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

capella_ros_msg__msg__BSplineSegment__Sequence *
capella_ros_msg__msg__BSplineSegment__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__BSplineSegment__Sequence * array = (capella_ros_msg__msg__BSplineSegment__Sequence *)allocator.allocate(sizeof(capella_ros_msg__msg__BSplineSegment__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__msg__BSplineSegment__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__msg__BSplineSegment__Sequence__destroy(capella_ros_msg__msg__BSplineSegment__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__msg__BSplineSegment__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__msg__BSplineSegment__Sequence__are_equal(const capella_ros_msg__msg__BSplineSegment__Sequence * lhs, const capella_ros_msg__msg__BSplineSegment__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__msg__BSplineSegment__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__msg__BSplineSegment__Sequence__copy(
  const capella_ros_msg__msg__BSplineSegment__Sequence * input,
  capella_ros_msg__msg__BSplineSegment__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__msg__BSplineSegment);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__msg__BSplineSegment * data =
      (capella_ros_msg__msg__BSplineSegment *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__msg__BSplineSegment__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__msg__BSplineSegment__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__msg__BSplineSegment__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
