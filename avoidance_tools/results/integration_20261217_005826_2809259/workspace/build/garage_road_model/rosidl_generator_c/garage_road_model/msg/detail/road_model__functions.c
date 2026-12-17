// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from garage_road_model:msg/RoadModel.idl
// generated code does not contain a copyright notice
#include "garage_road_model/msg/detail/road_model__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `start_cap`
// Member `end_cap`
#include "geometry_msgs/msg/detail/polygon__functions.h"
// Member `side_a`
// Member `side_b`
#include "garage_road_model/msg/detail/side_boundary__functions.h"
// Member `centerlines`
#include "nav_msgs/msg/detail/path__functions.h"

bool
garage_road_model__msg__RoadModel__init(garage_road_model__msg__RoadModel * msg)
{
  if (!msg) {
    return false;
  }
  // source_index
  // start_cap
  if (!geometry_msgs__msg__Polygon__init(&msg->start_cap)) {
    garage_road_model__msg__RoadModel__fini(msg);
    return false;
  }
  // end_cap
  if (!geometry_msgs__msg__Polygon__init(&msg->end_cap)) {
    garage_road_model__msg__RoadModel__fini(msg);
    return false;
  }
  // side_a
  if (!garage_road_model__msg__SideBoundary__init(&msg->side_a)) {
    garage_road_model__msg__RoadModel__fini(msg);
    return false;
  }
  // side_b
  if (!garage_road_model__msg__SideBoundary__init(&msg->side_b)) {
    garage_road_model__msg__RoadModel__fini(msg);
    return false;
  }
  // centerlines
  if (!nav_msgs__msg__Path__Sequence__init(&msg->centerlines, 0)) {
    garage_road_model__msg__RoadModel__fini(msg);
    return false;
  }
  return true;
}

void
garage_road_model__msg__RoadModel__fini(garage_road_model__msg__RoadModel * msg)
{
  if (!msg) {
    return;
  }
  // source_index
  // start_cap
  geometry_msgs__msg__Polygon__fini(&msg->start_cap);
  // end_cap
  geometry_msgs__msg__Polygon__fini(&msg->end_cap);
  // side_a
  garage_road_model__msg__SideBoundary__fini(&msg->side_a);
  // side_b
  garage_road_model__msg__SideBoundary__fini(&msg->side_b);
  // centerlines
  nav_msgs__msg__Path__Sequence__fini(&msg->centerlines);
}

bool
garage_road_model__msg__RoadModel__are_equal(const garage_road_model__msg__RoadModel * lhs, const garage_road_model__msg__RoadModel * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // source_index
  if (lhs->source_index != rhs->source_index) {
    return false;
  }
  // start_cap
  if (!geometry_msgs__msg__Polygon__are_equal(
      &(lhs->start_cap), &(rhs->start_cap)))
  {
    return false;
  }
  // end_cap
  if (!geometry_msgs__msg__Polygon__are_equal(
      &(lhs->end_cap), &(rhs->end_cap)))
  {
    return false;
  }
  // side_a
  if (!garage_road_model__msg__SideBoundary__are_equal(
      &(lhs->side_a), &(rhs->side_a)))
  {
    return false;
  }
  // side_b
  if (!garage_road_model__msg__SideBoundary__are_equal(
      &(lhs->side_b), &(rhs->side_b)))
  {
    return false;
  }
  // centerlines
  if (!nav_msgs__msg__Path__Sequence__are_equal(
      &(lhs->centerlines), &(rhs->centerlines)))
  {
    return false;
  }
  return true;
}

bool
garage_road_model__msg__RoadModel__copy(
  const garage_road_model__msg__RoadModel * input,
  garage_road_model__msg__RoadModel * output)
{
  if (!input || !output) {
    return false;
  }
  // source_index
  output->source_index = input->source_index;
  // start_cap
  if (!geometry_msgs__msg__Polygon__copy(
      &(input->start_cap), &(output->start_cap)))
  {
    return false;
  }
  // end_cap
  if (!geometry_msgs__msg__Polygon__copy(
      &(input->end_cap), &(output->end_cap)))
  {
    return false;
  }
  // side_a
  if (!garage_road_model__msg__SideBoundary__copy(
      &(input->side_a), &(output->side_a)))
  {
    return false;
  }
  // side_b
  if (!garage_road_model__msg__SideBoundary__copy(
      &(input->side_b), &(output->side_b)))
  {
    return false;
  }
  // centerlines
  if (!nav_msgs__msg__Path__Sequence__copy(
      &(input->centerlines), &(output->centerlines)))
  {
    return false;
  }
  return true;
}

garage_road_model__msg__RoadModel *
garage_road_model__msg__RoadModel__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_road_model__msg__RoadModel * msg = (garage_road_model__msg__RoadModel *)allocator.allocate(sizeof(garage_road_model__msg__RoadModel), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(garage_road_model__msg__RoadModel));
  bool success = garage_road_model__msg__RoadModel__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
garage_road_model__msg__RoadModel__destroy(garage_road_model__msg__RoadModel * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    garage_road_model__msg__RoadModel__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
garage_road_model__msg__RoadModel__Sequence__init(garage_road_model__msg__RoadModel__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_road_model__msg__RoadModel * data = NULL;

  if (size) {
    data = (garage_road_model__msg__RoadModel *)allocator.zero_allocate(size, sizeof(garage_road_model__msg__RoadModel), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = garage_road_model__msg__RoadModel__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        garage_road_model__msg__RoadModel__fini(&data[i - 1]);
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
garage_road_model__msg__RoadModel__Sequence__fini(garage_road_model__msg__RoadModel__Sequence * array)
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
      garage_road_model__msg__RoadModel__fini(&array->data[i]);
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

garage_road_model__msg__RoadModel__Sequence *
garage_road_model__msg__RoadModel__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  garage_road_model__msg__RoadModel__Sequence * array = (garage_road_model__msg__RoadModel__Sequence *)allocator.allocate(sizeof(garage_road_model__msg__RoadModel__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = garage_road_model__msg__RoadModel__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
garage_road_model__msg__RoadModel__Sequence__destroy(garage_road_model__msg__RoadModel__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    garage_road_model__msg__RoadModel__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
garage_road_model__msg__RoadModel__Sequence__are_equal(const garage_road_model__msg__RoadModel__Sequence * lhs, const garage_road_model__msg__RoadModel__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!garage_road_model__msg__RoadModel__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
garage_road_model__msg__RoadModel__Sequence__copy(
  const garage_road_model__msg__RoadModel__Sequence * input,
  garage_road_model__msg__RoadModel__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(garage_road_model__msg__RoadModel);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    garage_road_model__msg__RoadModel * data =
      (garage_road_model__msg__RoadModel *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!garage_road_model__msg__RoadModel__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          garage_road_model__msg__RoadModel__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!garage_road_model__msg__RoadModel__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
