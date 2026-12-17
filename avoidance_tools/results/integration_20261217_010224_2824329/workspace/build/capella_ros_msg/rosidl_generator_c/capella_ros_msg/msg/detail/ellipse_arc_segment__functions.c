// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from capella_ros_msg:msg/EllipseArcSegment.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/msg/detail/ellipse_arc_segment__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `frame`
#include "geometry_msgs/msg/detail/pose__functions.h"
// Member `start_point`
// Member `end_point`
#include "geometry_msgs/msg/detail/point__functions.h"

bool
capella_ros_msg__msg__EllipseArcSegment__init(capella_ros_msg__msg__EllipseArcSegment * msg)
{
  if (!msg) {
    return false;
  }
  // frame
  if (!geometry_msgs__msg__Pose__init(&msg->frame)) {
    capella_ros_msg__msg__EllipseArcSegment__fini(msg);
    return false;
  }
  // s_start
  // s_end
  // a
  // b
  // theta_start
  // theta_end
  // is_convex
  // is_ccw
  // start_point
  if (!geometry_msgs__msg__Point__init(&msg->start_point)) {
    capella_ros_msg__msg__EllipseArcSegment__fini(msg);
    return false;
  }
  // end_point
  if (!geometry_msgs__msg__Point__init(&msg->end_point)) {
    capella_ros_msg__msg__EllipseArcSegment__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__msg__EllipseArcSegment__fini(capella_ros_msg__msg__EllipseArcSegment * msg)
{
  if (!msg) {
    return;
  }
  // frame
  geometry_msgs__msg__Pose__fini(&msg->frame);
  // s_start
  // s_end
  // a
  // b
  // theta_start
  // theta_end
  // is_convex
  // is_ccw
  // start_point
  geometry_msgs__msg__Point__fini(&msg->start_point);
  // end_point
  geometry_msgs__msg__Point__fini(&msg->end_point);
}

bool
capella_ros_msg__msg__EllipseArcSegment__are_equal(const capella_ros_msg__msg__EllipseArcSegment * lhs, const capella_ros_msg__msg__EllipseArcSegment * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // frame
  if (!geometry_msgs__msg__Pose__are_equal(
      &(lhs->frame), &(rhs->frame)))
  {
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
  // a
  if (lhs->a != rhs->a) {
    return false;
  }
  // b
  if (lhs->b != rhs->b) {
    return false;
  }
  // theta_start
  if (lhs->theta_start != rhs->theta_start) {
    return false;
  }
  // theta_end
  if (lhs->theta_end != rhs->theta_end) {
    return false;
  }
  // is_convex
  if (lhs->is_convex != rhs->is_convex) {
    return false;
  }
  // is_ccw
  if (lhs->is_ccw != rhs->is_ccw) {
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
capella_ros_msg__msg__EllipseArcSegment__copy(
  const capella_ros_msg__msg__EllipseArcSegment * input,
  capella_ros_msg__msg__EllipseArcSegment * output)
{
  if (!input || !output) {
    return false;
  }
  // frame
  if (!geometry_msgs__msg__Pose__copy(
      &(input->frame), &(output->frame)))
  {
    return false;
  }
  // s_start
  output->s_start = input->s_start;
  // s_end
  output->s_end = input->s_end;
  // a
  output->a = input->a;
  // b
  output->b = input->b;
  // theta_start
  output->theta_start = input->theta_start;
  // theta_end
  output->theta_end = input->theta_end;
  // is_convex
  output->is_convex = input->is_convex;
  // is_ccw
  output->is_ccw = input->is_ccw;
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

capella_ros_msg__msg__EllipseArcSegment *
capella_ros_msg__msg__EllipseArcSegment__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__EllipseArcSegment * msg = (capella_ros_msg__msg__EllipseArcSegment *)allocator.allocate(sizeof(capella_ros_msg__msg__EllipseArcSegment), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__msg__EllipseArcSegment));
  bool success = capella_ros_msg__msg__EllipseArcSegment__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__msg__EllipseArcSegment__destroy(capella_ros_msg__msg__EllipseArcSegment * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__msg__EllipseArcSegment__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__msg__EllipseArcSegment__Sequence__init(capella_ros_msg__msg__EllipseArcSegment__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__EllipseArcSegment * data = NULL;

  if (size) {
    data = (capella_ros_msg__msg__EllipseArcSegment *)allocator.zero_allocate(size, sizeof(capella_ros_msg__msg__EllipseArcSegment), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__msg__EllipseArcSegment__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__msg__EllipseArcSegment__fini(&data[i - 1]);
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
capella_ros_msg__msg__EllipseArcSegment__Sequence__fini(capella_ros_msg__msg__EllipseArcSegment__Sequence * array)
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
      capella_ros_msg__msg__EllipseArcSegment__fini(&array->data[i]);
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

capella_ros_msg__msg__EllipseArcSegment__Sequence *
capella_ros_msg__msg__EllipseArcSegment__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__EllipseArcSegment__Sequence * array = (capella_ros_msg__msg__EllipseArcSegment__Sequence *)allocator.allocate(sizeof(capella_ros_msg__msg__EllipseArcSegment__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__msg__EllipseArcSegment__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__msg__EllipseArcSegment__Sequence__destroy(capella_ros_msg__msg__EllipseArcSegment__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__msg__EllipseArcSegment__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__msg__EllipseArcSegment__Sequence__are_equal(const capella_ros_msg__msg__EllipseArcSegment__Sequence * lhs, const capella_ros_msg__msg__EllipseArcSegment__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__msg__EllipseArcSegment__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__msg__EllipseArcSegment__Sequence__copy(
  const capella_ros_msg__msg__EllipseArcSegment__Sequence * input,
  capella_ros_msg__msg__EllipseArcSegment__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__msg__EllipseArcSegment);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__msg__EllipseArcSegment * data =
      (capella_ros_msg__msg__EllipseArcSegment *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__msg__EllipseArcSegment__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__msg__EllipseArcSegment__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__msg__EllipseArcSegment__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
