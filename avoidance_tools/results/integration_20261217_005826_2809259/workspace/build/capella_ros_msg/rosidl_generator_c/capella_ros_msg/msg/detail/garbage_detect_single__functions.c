// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from capella_ros_msg:msg/GarbageDetectSingle.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/msg/detail/garbage_detect_single__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
capella_ros_msg__msg__GarbageDetectSingle__init(capella_ros_msg__msg__GarbageDetectSingle * msg)
{
  if (!msg) {
    return false;
  }
  // x1
  // y1
  // x2
  // y2
  // class_id
  return true;
}

void
capella_ros_msg__msg__GarbageDetectSingle__fini(capella_ros_msg__msg__GarbageDetectSingle * msg)
{
  if (!msg) {
    return;
  }
  // x1
  // y1
  // x2
  // y2
  // class_id
}

bool
capella_ros_msg__msg__GarbageDetectSingle__are_equal(const capella_ros_msg__msg__GarbageDetectSingle * lhs, const capella_ros_msg__msg__GarbageDetectSingle * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // x1
  if (lhs->x1 != rhs->x1) {
    return false;
  }
  // y1
  if (lhs->y1 != rhs->y1) {
    return false;
  }
  // x2
  if (lhs->x2 != rhs->x2) {
    return false;
  }
  // y2
  if (lhs->y2 != rhs->y2) {
    return false;
  }
  // class_id
  if (lhs->class_id != rhs->class_id) {
    return false;
  }
  return true;
}

bool
capella_ros_msg__msg__GarbageDetectSingle__copy(
  const capella_ros_msg__msg__GarbageDetectSingle * input,
  capella_ros_msg__msg__GarbageDetectSingle * output)
{
  if (!input || !output) {
    return false;
  }
  // x1
  output->x1 = input->x1;
  // y1
  output->y1 = input->y1;
  // x2
  output->x2 = input->x2;
  // y2
  output->y2 = input->y2;
  // class_id
  output->class_id = input->class_id;
  return true;
}

capella_ros_msg__msg__GarbageDetectSingle *
capella_ros_msg__msg__GarbageDetectSingle__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__GarbageDetectSingle * msg = (capella_ros_msg__msg__GarbageDetectSingle *)allocator.allocate(sizeof(capella_ros_msg__msg__GarbageDetectSingle), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__msg__GarbageDetectSingle));
  bool success = capella_ros_msg__msg__GarbageDetectSingle__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__msg__GarbageDetectSingle__destroy(capella_ros_msg__msg__GarbageDetectSingle * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__msg__GarbageDetectSingle__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__msg__GarbageDetectSingle__Sequence__init(capella_ros_msg__msg__GarbageDetectSingle__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__GarbageDetectSingle * data = NULL;

  if (size) {
    data = (capella_ros_msg__msg__GarbageDetectSingle *)allocator.zero_allocate(size, sizeof(capella_ros_msg__msg__GarbageDetectSingle), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__msg__GarbageDetectSingle__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__msg__GarbageDetectSingle__fini(&data[i - 1]);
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
capella_ros_msg__msg__GarbageDetectSingle__Sequence__fini(capella_ros_msg__msg__GarbageDetectSingle__Sequence * array)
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
      capella_ros_msg__msg__GarbageDetectSingle__fini(&array->data[i]);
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

capella_ros_msg__msg__GarbageDetectSingle__Sequence *
capella_ros_msg__msg__GarbageDetectSingle__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__GarbageDetectSingle__Sequence * array = (capella_ros_msg__msg__GarbageDetectSingle__Sequence *)allocator.allocate(sizeof(capella_ros_msg__msg__GarbageDetectSingle__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__msg__GarbageDetectSingle__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__msg__GarbageDetectSingle__Sequence__destroy(capella_ros_msg__msg__GarbageDetectSingle__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__msg__GarbageDetectSingle__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__msg__GarbageDetectSingle__Sequence__are_equal(const capella_ros_msg__msg__GarbageDetectSingle__Sequence * lhs, const capella_ros_msg__msg__GarbageDetectSingle__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__msg__GarbageDetectSingle__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__msg__GarbageDetectSingle__Sequence__copy(
  const capella_ros_msg__msg__GarbageDetectSingle__Sequence * input,
  capella_ros_msg__msg__GarbageDetectSingle__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__msg__GarbageDetectSingle);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__msg__GarbageDetectSingle * data =
      (capella_ros_msg__msg__GarbageDetectSingle *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__msg__GarbageDetectSingle__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__msg__GarbageDetectSingle__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__msg__GarbageDetectSingle__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
