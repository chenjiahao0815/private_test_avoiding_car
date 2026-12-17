// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from capella_ros_msg:action/FindCarAvoidancePoint.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/action/detail/find_car_avoidance_point__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `polygons`
#include "geometry_msgs/msg/detail/polygon__functions.h"
// Member `car_size`
#include "geometry_msgs/msg/detail/vector3__functions.h"
// Member `car_pose`
#include "geometry_msgs/msg/detail/pose_stamped__functions.h"

bool
capella_ros_msg__action__FindCarAvoidancePoint_Goal__init(capella_ros_msg__action__FindCarAvoidancePoint_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // polygons
  if (!geometry_msgs__msg__Polygon__Sequence__init(&msg->polygons, 0)) {
    capella_ros_msg__action__FindCarAvoidancePoint_Goal__fini(msg);
    return false;
  }
  // car_size
  if (!geometry_msgs__msg__Vector3__init(&msg->car_size)) {
    capella_ros_msg__action__FindCarAvoidancePoint_Goal__fini(msg);
    return false;
  }
  // car_pose
  if (!geometry_msgs__msg__PoseStamped__init(&msg->car_pose)) {
    capella_ros_msg__action__FindCarAvoidancePoint_Goal__fini(msg);
    return false;
  }
  // enable_far_side
  msg->enable_far_side = false;
  return true;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_Goal__fini(capella_ros_msg__action__FindCarAvoidancePoint_Goal * msg)
{
  if (!msg) {
    return;
  }
  // polygons
  geometry_msgs__msg__Polygon__Sequence__fini(&msg->polygons);
  // car_size
  geometry_msgs__msg__Vector3__fini(&msg->car_size);
  // car_pose
  geometry_msgs__msg__PoseStamped__fini(&msg->car_pose);
  // enable_far_side
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_Goal__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_Goal * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // polygons
  if (!geometry_msgs__msg__Polygon__Sequence__are_equal(
      &(lhs->polygons), &(rhs->polygons)))
  {
    return false;
  }
  // car_size
  if (!geometry_msgs__msg__Vector3__are_equal(
      &(lhs->car_size), &(rhs->car_size)))
  {
    return false;
  }
  // car_pose
  if (!geometry_msgs__msg__PoseStamped__are_equal(
      &(lhs->car_pose), &(rhs->car_pose)))
  {
    return false;
  }
  // enable_far_side
  if (lhs->enable_far_side != rhs->enable_far_side) {
    return false;
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_Goal__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_Goal * input,
  capella_ros_msg__action__FindCarAvoidancePoint_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // polygons
  if (!geometry_msgs__msg__Polygon__Sequence__copy(
      &(input->polygons), &(output->polygons)))
  {
    return false;
  }
  // car_size
  if (!geometry_msgs__msg__Vector3__copy(
      &(input->car_size), &(output->car_size)))
  {
    return false;
  }
  // car_pose
  if (!geometry_msgs__msg__PoseStamped__copy(
      &(input->car_pose), &(output->car_pose)))
  {
    return false;
  }
  // enable_far_side
  output->enable_far_side = input->enable_far_side;
  return true;
}

capella_ros_msg__action__FindCarAvoidancePoint_Goal *
capella_ros_msg__action__FindCarAvoidancePoint_Goal__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_Goal * msg = (capella_ros_msg__action__FindCarAvoidancePoint_Goal *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Goal));
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_Goal__destroy(capella_ros_msg__action__FindCarAvoidancePoint_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FindCarAvoidancePoint_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence__init(capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_Goal * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FindCarAvoidancePoint_Goal *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FindCarAvoidancePoint_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FindCarAvoidancePoint_Goal__fini(&data[i - 1]);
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
capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence__fini(capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence * array)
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
      capella_ros_msg__action__FindCarAvoidancePoint_Goal__fini(&array->data[i]);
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

capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence *
capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence * array = (capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence__destroy(capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence * input,
  capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FindCarAvoidancePoint_Goal * data =
      (capella_ros_msg__action__FindCarAvoidancePoint_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FindCarAvoidancePoint_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FindCarAvoidancePoint_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `pose`
// already included above
// #include "geometry_msgs/msg/detail/pose_stamped__functions.h"

bool
capella_ros_msg__action__FindCarAvoidancePoint_Result__init(capella_ros_msg__action__FindCarAvoidancePoint_Result * msg)
{
  if (!msg) {
    return false;
  }
  // pose
  if (!geometry_msgs__msg__PoseStamped__init(&msg->pose)) {
    capella_ros_msg__action__FindCarAvoidancePoint_Result__fini(msg);
    return false;
  }
  // side
  msg->side = 0;
  return true;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_Result__fini(capella_ros_msg__action__FindCarAvoidancePoint_Result * msg)
{
  if (!msg) {
    return;
  }
  // pose
  geometry_msgs__msg__PoseStamped__fini(&msg->pose);
  // side
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_Result__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_Result * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_Result * rhs)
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
  // side
  if (lhs->side != rhs->side) {
    return false;
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_Result__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_Result * input,
  capella_ros_msg__action__FindCarAvoidancePoint_Result * output)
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
  // side
  output->side = input->side;
  return true;
}

capella_ros_msg__action__FindCarAvoidancePoint_Result *
capella_ros_msg__action__FindCarAvoidancePoint_Result__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_Result * msg = (capella_ros_msg__action__FindCarAvoidancePoint_Result *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Result));
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_Result__destroy(capella_ros_msg__action__FindCarAvoidancePoint_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FindCarAvoidancePoint_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence__init(capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_Result * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FindCarAvoidancePoint_Result *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FindCarAvoidancePoint_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FindCarAvoidancePoint_Result__fini(&data[i - 1]);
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
capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence__fini(capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence * array)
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
      capella_ros_msg__action__FindCarAvoidancePoint_Result__fini(&array->data[i]);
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

capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence *
capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence * array = (capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence__destroy(capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence * input,
  capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FindCarAvoidancePoint_Result * data =
      (capella_ros_msg__action__FindCarAvoidancePoint_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FindCarAvoidancePoint_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FindCarAvoidancePoint_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
capella_ros_msg__action__FindCarAvoidancePoint_Feedback__init(capella_ros_msg__action__FindCarAvoidancePoint_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // structure_needs_at_least_one_member
  return true;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_Feedback__fini(capella_ros_msg__action__FindCarAvoidancePoint_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // structure_needs_at_least_one_member
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_Feedback__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_Feedback * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // structure_needs_at_least_one_member
  if (lhs->structure_needs_at_least_one_member != rhs->structure_needs_at_least_one_member) {
    return false;
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_Feedback__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_Feedback * input,
  capella_ros_msg__action__FindCarAvoidancePoint_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // structure_needs_at_least_one_member
  output->structure_needs_at_least_one_member = input->structure_needs_at_least_one_member;
  return true;
}

capella_ros_msg__action__FindCarAvoidancePoint_Feedback *
capella_ros_msg__action__FindCarAvoidancePoint_Feedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_Feedback * msg = (capella_ros_msg__action__FindCarAvoidancePoint_Feedback *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Feedback));
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_Feedback__destroy(capella_ros_msg__action__FindCarAvoidancePoint_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FindCarAvoidancePoint_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence__init(capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_Feedback * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FindCarAvoidancePoint_Feedback *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FindCarAvoidancePoint_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FindCarAvoidancePoint_Feedback__fini(&data[i - 1]);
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
capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence__fini(capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence * array)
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
      capella_ros_msg__action__FindCarAvoidancePoint_Feedback__fini(&array->data[i]);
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

capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence *
capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence * array = (capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence__destroy(capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence * input,
  capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FindCarAvoidancePoint_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FindCarAvoidancePoint_Feedback * data =
      (capella_ros_msg__action__FindCarAvoidancePoint_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FindCarAvoidancePoint_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FindCarAvoidancePoint_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_Feedback__copy(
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
// #include "capella_ros_msg/action/detail/find_car_avoidance_point__functions.h"

bool
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__init(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!capella_ros_msg__action__FindCarAvoidancePoint_Goal__init(&msg->goal)) {
    capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__fini(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  capella_ros_msg__action__FindCarAvoidancePoint_Goal__fini(&msg->goal);
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request * rhs)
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
  if (!capella_ros_msg__action__FindCarAvoidancePoint_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request * input,
  capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request * output)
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
  if (!capella_ros_msg__action__FindCarAvoidancePoint_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request *
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request * msg = (capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request));
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__destroy(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence__init(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__fini(&data[i - 1]);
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
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence__fini(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence * array)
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
      capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__fini(&array->data[i]);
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

capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence *
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence * array = (capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence__destroy(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence * input,
  capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request * data =
      (capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__copy(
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
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__init(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__fini(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response * rhs)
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
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response * input,
  capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response * output)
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

capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response *
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response * msg = (capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response));
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__destroy(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence__init(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__fini(&data[i - 1]);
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
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence__fini(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence * array)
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
      capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__fini(&array->data[i]);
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

capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence *
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence * array = (capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence__destroy(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence * input,
  capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response * data =
      (capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__copy(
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
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__init(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__fini(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request * rhs)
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
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request * input,
  capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request * output)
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

capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request *
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request * msg = (capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request));
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__destroy(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence__init(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__fini(&data[i - 1]);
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
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence__fini(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence * array)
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
      capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__fini(&array->data[i]);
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

capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence *
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence * array = (capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence__destroy(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence * input,
  capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request * data =
      (capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__copy(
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
// #include "capella_ros_msg/action/detail/find_car_avoidance_point__functions.h"

bool
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__init(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!capella_ros_msg__action__FindCarAvoidancePoint_Result__init(&msg->result)) {
    capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__fini(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  capella_ros_msg__action__FindCarAvoidancePoint_Result__fini(&msg->result);
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!capella_ros_msg__action__FindCarAvoidancePoint_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response * input,
  capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!capella_ros_msg__action__FindCarAvoidancePoint_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response *
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response * msg = (capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response));
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__destroy(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence__init(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__fini(&data[i - 1]);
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
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence__fini(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence * array)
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
      capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__fini(&array->data[i]);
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

capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence *
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence * array = (capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence__destroy(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence * input,
  capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response * data =
      (capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__copy(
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
// #include "capella_ros_msg/action/detail/find_car_avoidance_point__functions.h"

bool
capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__init(capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!capella_ros_msg__action__FindCarAvoidancePoint_Feedback__init(&msg->feedback)) {
    capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__fini(capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  capella_ros_msg__action__FindCarAvoidancePoint_Feedback__fini(&msg->feedback);
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage * rhs)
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
  if (!capella_ros_msg__action__FindCarAvoidancePoint_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage * input,
  capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage * output)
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
  if (!capella_ros_msg__action__FindCarAvoidancePoint_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage *
capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage * msg = (capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage));
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__destroy(capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence__init(capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__fini(&data[i - 1]);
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
capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence__fini(capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence * array)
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
      capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__fini(&array->data[i]);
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

capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence *
capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence * array = (capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence__destroy(capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence__are_equal(const capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence * lhs, const capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence__copy(
  const capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence * input,
  capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage * data =
      (capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
