// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from capella_ros_msg:msg/SingleRecognition.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/msg/detail/single_recognition__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `uuid`
#include "rosidl_runtime_c/string_functions.h"
// Member `image`
#include "sensor_msgs/msg/detail/image__functions.h"

bool
capella_ros_msg__msg__SingleRecognition__init(capella_ros_msg__msg__SingleRecognition * msg)
{
  if (!msg) {
    return false;
  }
  // class_id
  // uuid
  if (!rosidl_runtime_c__String__init(&msg->uuid)) {
    capella_ros_msg__msg__SingleRecognition__fini(msg);
    return false;
  }
  // image
  if (!sensor_msgs__msg__Image__init(&msg->image)) {
    capella_ros_msg__msg__SingleRecognition__fini(msg);
    return false;
  }
  // left_cord_x
  // left_cord_y
  // right_cord_x
  // right_cord_y
  return true;
}

void
capella_ros_msg__msg__SingleRecognition__fini(capella_ros_msg__msg__SingleRecognition * msg)
{
  if (!msg) {
    return;
  }
  // class_id
  // uuid
  rosidl_runtime_c__String__fini(&msg->uuid);
  // image
  sensor_msgs__msg__Image__fini(&msg->image);
  // left_cord_x
  // left_cord_y
  // right_cord_x
  // right_cord_y
}

bool
capella_ros_msg__msg__SingleRecognition__are_equal(const capella_ros_msg__msg__SingleRecognition * lhs, const capella_ros_msg__msg__SingleRecognition * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // class_id
  if (lhs->class_id != rhs->class_id) {
    return false;
  }
  // uuid
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->uuid), &(rhs->uuid)))
  {
    return false;
  }
  // image
  if (!sensor_msgs__msg__Image__are_equal(
      &(lhs->image), &(rhs->image)))
  {
    return false;
  }
  // left_cord_x
  if (lhs->left_cord_x != rhs->left_cord_x) {
    return false;
  }
  // left_cord_y
  if (lhs->left_cord_y != rhs->left_cord_y) {
    return false;
  }
  // right_cord_x
  if (lhs->right_cord_x != rhs->right_cord_x) {
    return false;
  }
  // right_cord_y
  if (lhs->right_cord_y != rhs->right_cord_y) {
    return false;
  }
  return true;
}

bool
capella_ros_msg__msg__SingleRecognition__copy(
  const capella_ros_msg__msg__SingleRecognition * input,
  capella_ros_msg__msg__SingleRecognition * output)
{
  if (!input || !output) {
    return false;
  }
  // class_id
  output->class_id = input->class_id;
  // uuid
  if (!rosidl_runtime_c__String__copy(
      &(input->uuid), &(output->uuid)))
  {
    return false;
  }
  // image
  if (!sensor_msgs__msg__Image__copy(
      &(input->image), &(output->image)))
  {
    return false;
  }
  // left_cord_x
  output->left_cord_x = input->left_cord_x;
  // left_cord_y
  output->left_cord_y = input->left_cord_y;
  // right_cord_x
  output->right_cord_x = input->right_cord_x;
  // right_cord_y
  output->right_cord_y = input->right_cord_y;
  return true;
}

capella_ros_msg__msg__SingleRecognition *
capella_ros_msg__msg__SingleRecognition__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__SingleRecognition * msg = (capella_ros_msg__msg__SingleRecognition *)allocator.allocate(sizeof(capella_ros_msg__msg__SingleRecognition), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__msg__SingleRecognition));
  bool success = capella_ros_msg__msg__SingleRecognition__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__msg__SingleRecognition__destroy(capella_ros_msg__msg__SingleRecognition * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__msg__SingleRecognition__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__msg__SingleRecognition__Sequence__init(capella_ros_msg__msg__SingleRecognition__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__SingleRecognition * data = NULL;

  if (size) {
    data = (capella_ros_msg__msg__SingleRecognition *)allocator.zero_allocate(size, sizeof(capella_ros_msg__msg__SingleRecognition), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__msg__SingleRecognition__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__msg__SingleRecognition__fini(&data[i - 1]);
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
capella_ros_msg__msg__SingleRecognition__Sequence__fini(capella_ros_msg__msg__SingleRecognition__Sequence * array)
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
      capella_ros_msg__msg__SingleRecognition__fini(&array->data[i]);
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

capella_ros_msg__msg__SingleRecognition__Sequence *
capella_ros_msg__msg__SingleRecognition__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__SingleRecognition__Sequence * array = (capella_ros_msg__msg__SingleRecognition__Sequence *)allocator.allocate(sizeof(capella_ros_msg__msg__SingleRecognition__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__msg__SingleRecognition__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__msg__SingleRecognition__Sequence__destroy(capella_ros_msg__msg__SingleRecognition__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__msg__SingleRecognition__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__msg__SingleRecognition__Sequence__are_equal(const capella_ros_msg__msg__SingleRecognition__Sequence * lhs, const capella_ros_msg__msg__SingleRecognition__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__msg__SingleRecognition__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__msg__SingleRecognition__Sequence__copy(
  const capella_ros_msg__msg__SingleRecognition__Sequence * input,
  capella_ros_msg__msg__SingleRecognition__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__msg__SingleRecognition);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__msg__SingleRecognition * data =
      (capella_ros_msg__msg__SingleRecognition *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__msg__SingleRecognition__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__msg__SingleRecognition__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__msg__SingleRecognition__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
