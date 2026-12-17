// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from capella_ros_msg:msg/ParameterDefinition.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/msg/detail/parameter_definition__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `parameter_name`
// Member `value`
// Member `description`
// Member `group_name`
// Member `display_name`
#include "rosidl_runtime_c/string_functions.h"

bool
capella_ros_msg__msg__ParameterDefinition__init(capella_ros_msg__msg__ParameterDefinition * msg)
{
  if (!msg) {
    return false;
  }
  // parameter_name
  if (!rosidl_runtime_c__String__init(&msg->parameter_name)) {
    capella_ros_msg__msg__ParameterDefinition__fini(msg);
    return false;
  }
  // value
  if (!rosidl_runtime_c__String__init(&msg->value)) {
    capella_ros_msg__msg__ParameterDefinition__fini(msg);
    return false;
  }
  // description
  if (!rosidl_runtime_c__String__init(&msg->description)) {
    capella_ros_msg__msg__ParameterDefinition__fini(msg);
    return false;
  }
  // group_name
  if (!rosidl_runtime_c__String__init(&msg->group_name)) {
    capella_ros_msg__msg__ParameterDefinition__fini(msg);
    return false;
  }
  // display_name
  if (!rosidl_runtime_c__String__init(&msg->display_name)) {
    capella_ros_msg__msg__ParameterDefinition__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__msg__ParameterDefinition__fini(capella_ros_msg__msg__ParameterDefinition * msg)
{
  if (!msg) {
    return;
  }
  // parameter_name
  rosidl_runtime_c__String__fini(&msg->parameter_name);
  // value
  rosidl_runtime_c__String__fini(&msg->value);
  // description
  rosidl_runtime_c__String__fini(&msg->description);
  // group_name
  rosidl_runtime_c__String__fini(&msg->group_name);
  // display_name
  rosidl_runtime_c__String__fini(&msg->display_name);
}

bool
capella_ros_msg__msg__ParameterDefinition__are_equal(const capella_ros_msg__msg__ParameterDefinition * lhs, const capella_ros_msg__msg__ParameterDefinition * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // parameter_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->parameter_name), &(rhs->parameter_name)))
  {
    return false;
  }
  // value
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->value), &(rhs->value)))
  {
    return false;
  }
  // description
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->description), &(rhs->description)))
  {
    return false;
  }
  // group_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->group_name), &(rhs->group_name)))
  {
    return false;
  }
  // display_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->display_name), &(rhs->display_name)))
  {
    return false;
  }
  return true;
}

bool
capella_ros_msg__msg__ParameterDefinition__copy(
  const capella_ros_msg__msg__ParameterDefinition * input,
  capella_ros_msg__msg__ParameterDefinition * output)
{
  if (!input || !output) {
    return false;
  }
  // parameter_name
  if (!rosidl_runtime_c__String__copy(
      &(input->parameter_name), &(output->parameter_name)))
  {
    return false;
  }
  // value
  if (!rosidl_runtime_c__String__copy(
      &(input->value), &(output->value)))
  {
    return false;
  }
  // description
  if (!rosidl_runtime_c__String__copy(
      &(input->description), &(output->description)))
  {
    return false;
  }
  // group_name
  if (!rosidl_runtime_c__String__copy(
      &(input->group_name), &(output->group_name)))
  {
    return false;
  }
  // display_name
  if (!rosidl_runtime_c__String__copy(
      &(input->display_name), &(output->display_name)))
  {
    return false;
  }
  return true;
}

capella_ros_msg__msg__ParameterDefinition *
capella_ros_msg__msg__ParameterDefinition__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__ParameterDefinition * msg = (capella_ros_msg__msg__ParameterDefinition *)allocator.allocate(sizeof(capella_ros_msg__msg__ParameterDefinition), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__msg__ParameterDefinition));
  bool success = capella_ros_msg__msg__ParameterDefinition__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__msg__ParameterDefinition__destroy(capella_ros_msg__msg__ParameterDefinition * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__msg__ParameterDefinition__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__msg__ParameterDefinition__Sequence__init(capella_ros_msg__msg__ParameterDefinition__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__ParameterDefinition * data = NULL;

  if (size) {
    data = (capella_ros_msg__msg__ParameterDefinition *)allocator.zero_allocate(size, sizeof(capella_ros_msg__msg__ParameterDefinition), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__msg__ParameterDefinition__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__msg__ParameterDefinition__fini(&data[i - 1]);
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
capella_ros_msg__msg__ParameterDefinition__Sequence__fini(capella_ros_msg__msg__ParameterDefinition__Sequence * array)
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
      capella_ros_msg__msg__ParameterDefinition__fini(&array->data[i]);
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

capella_ros_msg__msg__ParameterDefinition__Sequence *
capella_ros_msg__msg__ParameterDefinition__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__ParameterDefinition__Sequence * array = (capella_ros_msg__msg__ParameterDefinition__Sequence *)allocator.allocate(sizeof(capella_ros_msg__msg__ParameterDefinition__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__msg__ParameterDefinition__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__msg__ParameterDefinition__Sequence__destroy(capella_ros_msg__msg__ParameterDefinition__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__msg__ParameterDefinition__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__msg__ParameterDefinition__Sequence__are_equal(const capella_ros_msg__msg__ParameterDefinition__Sequence * lhs, const capella_ros_msg__msg__ParameterDefinition__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__msg__ParameterDefinition__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__msg__ParameterDefinition__Sequence__copy(
  const capella_ros_msg__msg__ParameterDefinition__Sequence * input,
  capella_ros_msg__msg__ParameterDefinition__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__msg__ParameterDefinition);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__msg__ParameterDefinition * data =
      (capella_ros_msg__msg__ParameterDefinition *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__msg__ParameterDefinition__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__msg__ParameterDefinition__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__msg__ParameterDefinition__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
