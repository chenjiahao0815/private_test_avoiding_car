// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from capella_ros_msg:action/FollowPerson.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/action/detail/follow_person__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
capella_ros_msg__action__FollowPerson_Goal__init(capella_ros_msg__action__FollowPerson_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // start_timeout
  // execute_timeout
  return true;
}

void
capella_ros_msg__action__FollowPerson_Goal__fini(capella_ros_msg__action__FollowPerson_Goal * msg)
{
  if (!msg) {
    return;
  }
  // start_timeout
  // execute_timeout
}

bool
capella_ros_msg__action__FollowPerson_Goal__are_equal(const capella_ros_msg__action__FollowPerson_Goal * lhs, const capella_ros_msg__action__FollowPerson_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // start_timeout
  if (lhs->start_timeout != rhs->start_timeout) {
    return false;
  }
  // execute_timeout
  if (lhs->execute_timeout != rhs->execute_timeout) {
    return false;
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_Goal__copy(
  const capella_ros_msg__action__FollowPerson_Goal * input,
  capella_ros_msg__action__FollowPerson_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // start_timeout
  output->start_timeout = input->start_timeout;
  // execute_timeout
  output->execute_timeout = input->execute_timeout;
  return true;
}

capella_ros_msg__action__FollowPerson_Goal *
capella_ros_msg__action__FollowPerson_Goal__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_Goal * msg = (capella_ros_msg__action__FollowPerson_Goal *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FollowPerson_Goal));
  bool success = capella_ros_msg__action__FollowPerson_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FollowPerson_Goal__destroy(capella_ros_msg__action__FollowPerson_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FollowPerson_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FollowPerson_Goal__Sequence__init(capella_ros_msg__action__FollowPerson_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_Goal * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FollowPerson_Goal *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FollowPerson_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FollowPerson_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FollowPerson_Goal__fini(&data[i - 1]);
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
capella_ros_msg__action__FollowPerson_Goal__Sequence__fini(capella_ros_msg__action__FollowPerson_Goal__Sequence * array)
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
      capella_ros_msg__action__FollowPerson_Goal__fini(&array->data[i]);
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

capella_ros_msg__action__FollowPerson_Goal__Sequence *
capella_ros_msg__action__FollowPerson_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_Goal__Sequence * array = (capella_ros_msg__action__FollowPerson_Goal__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FollowPerson_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FollowPerson_Goal__Sequence__destroy(capella_ros_msg__action__FollowPerson_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FollowPerson_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FollowPerson_Goal__Sequence__are_equal(const capella_ros_msg__action__FollowPerson_Goal__Sequence * lhs, const capella_ros_msg__action__FollowPerson_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_Goal__Sequence__copy(
  const capella_ros_msg__action__FollowPerson_Goal__Sequence * input,
  capella_ros_msg__action__FollowPerson_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FollowPerson_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FollowPerson_Goal * data =
      (capella_ros_msg__action__FollowPerson_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FollowPerson_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FollowPerson_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
capella_ros_msg__action__FollowPerson_Result__init(capella_ros_msg__action__FollowPerson_Result * msg)
{
  if (!msg) {
    return false;
  }
  // exit
  return true;
}

void
capella_ros_msg__action__FollowPerson_Result__fini(capella_ros_msg__action__FollowPerson_Result * msg)
{
  if (!msg) {
    return;
  }
  // exit
}

bool
capella_ros_msg__action__FollowPerson_Result__are_equal(const capella_ros_msg__action__FollowPerson_Result * lhs, const capella_ros_msg__action__FollowPerson_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // exit
  if (lhs->exit != rhs->exit) {
    return false;
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_Result__copy(
  const capella_ros_msg__action__FollowPerson_Result * input,
  capella_ros_msg__action__FollowPerson_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // exit
  output->exit = input->exit;
  return true;
}

capella_ros_msg__action__FollowPerson_Result *
capella_ros_msg__action__FollowPerson_Result__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_Result * msg = (capella_ros_msg__action__FollowPerson_Result *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FollowPerson_Result));
  bool success = capella_ros_msg__action__FollowPerson_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FollowPerson_Result__destroy(capella_ros_msg__action__FollowPerson_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FollowPerson_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FollowPerson_Result__Sequence__init(capella_ros_msg__action__FollowPerson_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_Result * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FollowPerson_Result *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FollowPerson_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FollowPerson_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FollowPerson_Result__fini(&data[i - 1]);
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
capella_ros_msg__action__FollowPerson_Result__Sequence__fini(capella_ros_msg__action__FollowPerson_Result__Sequence * array)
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
      capella_ros_msg__action__FollowPerson_Result__fini(&array->data[i]);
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

capella_ros_msg__action__FollowPerson_Result__Sequence *
capella_ros_msg__action__FollowPerson_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_Result__Sequence * array = (capella_ros_msg__action__FollowPerson_Result__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FollowPerson_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FollowPerson_Result__Sequence__destroy(capella_ros_msg__action__FollowPerson_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FollowPerson_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FollowPerson_Result__Sequence__are_equal(const capella_ros_msg__action__FollowPerson_Result__Sequence * lhs, const capella_ros_msg__action__FollowPerson_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_Result__Sequence__copy(
  const capella_ros_msg__action__FollowPerson_Result__Sequence * input,
  capella_ros_msg__action__FollowPerson_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FollowPerson_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FollowPerson_Result * data =
      (capella_ros_msg__action__FollowPerson_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FollowPerson_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FollowPerson_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
capella_ros_msg__action__FollowPerson_Feedback__init(capella_ros_msg__action__FollowPerson_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // status
  return true;
}

void
capella_ros_msg__action__FollowPerson_Feedback__fini(capella_ros_msg__action__FollowPerson_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // status
}

bool
capella_ros_msg__action__FollowPerson_Feedback__are_equal(const capella_ros_msg__action__FollowPerson_Feedback * lhs, const capella_ros_msg__action__FollowPerson_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_Feedback__copy(
  const capella_ros_msg__action__FollowPerson_Feedback * input,
  capella_ros_msg__action__FollowPerson_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  return true;
}

capella_ros_msg__action__FollowPerson_Feedback *
capella_ros_msg__action__FollowPerson_Feedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_Feedback * msg = (capella_ros_msg__action__FollowPerson_Feedback *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FollowPerson_Feedback));
  bool success = capella_ros_msg__action__FollowPerson_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FollowPerson_Feedback__destroy(capella_ros_msg__action__FollowPerson_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FollowPerson_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FollowPerson_Feedback__Sequence__init(capella_ros_msg__action__FollowPerson_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_Feedback * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FollowPerson_Feedback *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FollowPerson_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FollowPerson_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FollowPerson_Feedback__fini(&data[i - 1]);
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
capella_ros_msg__action__FollowPerson_Feedback__Sequence__fini(capella_ros_msg__action__FollowPerson_Feedback__Sequence * array)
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
      capella_ros_msg__action__FollowPerson_Feedback__fini(&array->data[i]);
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

capella_ros_msg__action__FollowPerson_Feedback__Sequence *
capella_ros_msg__action__FollowPerson_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_Feedback__Sequence * array = (capella_ros_msg__action__FollowPerson_Feedback__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FollowPerson_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FollowPerson_Feedback__Sequence__destroy(capella_ros_msg__action__FollowPerson_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FollowPerson_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FollowPerson_Feedback__Sequence__are_equal(const capella_ros_msg__action__FollowPerson_Feedback__Sequence * lhs, const capella_ros_msg__action__FollowPerson_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_Feedback__Sequence__copy(
  const capella_ros_msg__action__FollowPerson_Feedback__Sequence * input,
  capella_ros_msg__action__FollowPerson_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FollowPerson_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FollowPerson_Feedback * data =
      (capella_ros_msg__action__FollowPerson_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FollowPerson_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FollowPerson_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_Feedback__copy(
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
// #include "capella_ros_msg/action/detail/follow_person__functions.h"

bool
capella_ros_msg__action__FollowPerson_SendGoal_Request__init(capella_ros_msg__action__FollowPerson_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    capella_ros_msg__action__FollowPerson_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!capella_ros_msg__action__FollowPerson_Goal__init(&msg->goal)) {
    capella_ros_msg__action__FollowPerson_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__action__FollowPerson_SendGoal_Request__fini(capella_ros_msg__action__FollowPerson_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  capella_ros_msg__action__FollowPerson_Goal__fini(&msg->goal);
}

bool
capella_ros_msg__action__FollowPerson_SendGoal_Request__are_equal(const capella_ros_msg__action__FollowPerson_SendGoal_Request * lhs, const capella_ros_msg__action__FollowPerson_SendGoal_Request * rhs)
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
  if (!capella_ros_msg__action__FollowPerson_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_SendGoal_Request__copy(
  const capella_ros_msg__action__FollowPerson_SendGoal_Request * input,
  capella_ros_msg__action__FollowPerson_SendGoal_Request * output)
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
  if (!capella_ros_msg__action__FollowPerson_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

capella_ros_msg__action__FollowPerson_SendGoal_Request *
capella_ros_msg__action__FollowPerson_SendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_SendGoal_Request * msg = (capella_ros_msg__action__FollowPerson_SendGoal_Request *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FollowPerson_SendGoal_Request));
  bool success = capella_ros_msg__action__FollowPerson_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FollowPerson_SendGoal_Request__destroy(capella_ros_msg__action__FollowPerson_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FollowPerson_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence__init(capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_SendGoal_Request * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FollowPerson_SendGoal_Request *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FollowPerson_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FollowPerson_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FollowPerson_SendGoal_Request__fini(&data[i - 1]);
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
capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence__fini(capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence * array)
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
      capella_ros_msg__action__FollowPerson_SendGoal_Request__fini(&array->data[i]);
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

capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence *
capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence * array = (capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence__destroy(capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence__are_equal(const capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence * lhs, const capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence__copy(
  const capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence * input,
  capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FollowPerson_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FollowPerson_SendGoal_Request * data =
      (capella_ros_msg__action__FollowPerson_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FollowPerson_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FollowPerson_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_SendGoal_Request__copy(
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
capella_ros_msg__action__FollowPerson_SendGoal_Response__init(capella_ros_msg__action__FollowPerson_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    capella_ros_msg__action__FollowPerson_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__action__FollowPerson_SendGoal_Response__fini(capella_ros_msg__action__FollowPerson_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
capella_ros_msg__action__FollowPerson_SendGoal_Response__are_equal(const capella_ros_msg__action__FollowPerson_SendGoal_Response * lhs, const capella_ros_msg__action__FollowPerson_SendGoal_Response * rhs)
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
capella_ros_msg__action__FollowPerson_SendGoal_Response__copy(
  const capella_ros_msg__action__FollowPerson_SendGoal_Response * input,
  capella_ros_msg__action__FollowPerson_SendGoal_Response * output)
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

capella_ros_msg__action__FollowPerson_SendGoal_Response *
capella_ros_msg__action__FollowPerson_SendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_SendGoal_Response * msg = (capella_ros_msg__action__FollowPerson_SendGoal_Response *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FollowPerson_SendGoal_Response));
  bool success = capella_ros_msg__action__FollowPerson_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FollowPerson_SendGoal_Response__destroy(capella_ros_msg__action__FollowPerson_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FollowPerson_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence__init(capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_SendGoal_Response * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FollowPerson_SendGoal_Response *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FollowPerson_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FollowPerson_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FollowPerson_SendGoal_Response__fini(&data[i - 1]);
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
capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence__fini(capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence * array)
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
      capella_ros_msg__action__FollowPerson_SendGoal_Response__fini(&array->data[i]);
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

capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence *
capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence * array = (capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence__destroy(capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence__are_equal(const capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence * lhs, const capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence__copy(
  const capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence * input,
  capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FollowPerson_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FollowPerson_SendGoal_Response * data =
      (capella_ros_msg__action__FollowPerson_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FollowPerson_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FollowPerson_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_SendGoal_Response__copy(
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
capella_ros_msg__action__FollowPerson_GetResult_Request__init(capella_ros_msg__action__FollowPerson_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    capella_ros_msg__action__FollowPerson_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__action__FollowPerson_GetResult_Request__fini(capella_ros_msg__action__FollowPerson_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
capella_ros_msg__action__FollowPerson_GetResult_Request__are_equal(const capella_ros_msg__action__FollowPerson_GetResult_Request * lhs, const capella_ros_msg__action__FollowPerson_GetResult_Request * rhs)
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
capella_ros_msg__action__FollowPerson_GetResult_Request__copy(
  const capella_ros_msg__action__FollowPerson_GetResult_Request * input,
  capella_ros_msg__action__FollowPerson_GetResult_Request * output)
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

capella_ros_msg__action__FollowPerson_GetResult_Request *
capella_ros_msg__action__FollowPerson_GetResult_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_GetResult_Request * msg = (capella_ros_msg__action__FollowPerson_GetResult_Request *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FollowPerson_GetResult_Request));
  bool success = capella_ros_msg__action__FollowPerson_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FollowPerson_GetResult_Request__destroy(capella_ros_msg__action__FollowPerson_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FollowPerson_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence__init(capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_GetResult_Request * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FollowPerson_GetResult_Request *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FollowPerson_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FollowPerson_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FollowPerson_GetResult_Request__fini(&data[i - 1]);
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
capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence__fini(capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence * array)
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
      capella_ros_msg__action__FollowPerson_GetResult_Request__fini(&array->data[i]);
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

capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence *
capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence * array = (capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence__destroy(capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence__are_equal(const capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence * lhs, const capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence__copy(
  const capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence * input,
  capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FollowPerson_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FollowPerson_GetResult_Request * data =
      (capella_ros_msg__action__FollowPerson_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FollowPerson_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FollowPerson_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_GetResult_Request__copy(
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
// #include "capella_ros_msg/action/detail/follow_person__functions.h"

bool
capella_ros_msg__action__FollowPerson_GetResult_Response__init(capella_ros_msg__action__FollowPerson_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!capella_ros_msg__action__FollowPerson_Result__init(&msg->result)) {
    capella_ros_msg__action__FollowPerson_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__action__FollowPerson_GetResult_Response__fini(capella_ros_msg__action__FollowPerson_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  capella_ros_msg__action__FollowPerson_Result__fini(&msg->result);
}

bool
capella_ros_msg__action__FollowPerson_GetResult_Response__are_equal(const capella_ros_msg__action__FollowPerson_GetResult_Response * lhs, const capella_ros_msg__action__FollowPerson_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!capella_ros_msg__action__FollowPerson_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_GetResult_Response__copy(
  const capella_ros_msg__action__FollowPerson_GetResult_Response * input,
  capella_ros_msg__action__FollowPerson_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!capella_ros_msg__action__FollowPerson_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

capella_ros_msg__action__FollowPerson_GetResult_Response *
capella_ros_msg__action__FollowPerson_GetResult_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_GetResult_Response * msg = (capella_ros_msg__action__FollowPerson_GetResult_Response *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FollowPerson_GetResult_Response));
  bool success = capella_ros_msg__action__FollowPerson_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FollowPerson_GetResult_Response__destroy(capella_ros_msg__action__FollowPerson_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FollowPerson_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence__init(capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_GetResult_Response * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FollowPerson_GetResult_Response *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FollowPerson_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FollowPerson_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FollowPerson_GetResult_Response__fini(&data[i - 1]);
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
capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence__fini(capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence * array)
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
      capella_ros_msg__action__FollowPerson_GetResult_Response__fini(&array->data[i]);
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

capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence *
capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence * array = (capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence__destroy(capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence__are_equal(const capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence * lhs, const capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence__copy(
  const capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence * input,
  capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FollowPerson_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FollowPerson_GetResult_Response * data =
      (capella_ros_msg__action__FollowPerson_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FollowPerson_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FollowPerson_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_GetResult_Response__copy(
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
// #include "capella_ros_msg/action/detail/follow_person__functions.h"

bool
capella_ros_msg__action__FollowPerson_FeedbackMessage__init(capella_ros_msg__action__FollowPerson_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    capella_ros_msg__action__FollowPerson_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!capella_ros_msg__action__FollowPerson_Feedback__init(&msg->feedback)) {
    capella_ros_msg__action__FollowPerson_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
capella_ros_msg__action__FollowPerson_FeedbackMessage__fini(capella_ros_msg__action__FollowPerson_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  capella_ros_msg__action__FollowPerson_Feedback__fini(&msg->feedback);
}

bool
capella_ros_msg__action__FollowPerson_FeedbackMessage__are_equal(const capella_ros_msg__action__FollowPerson_FeedbackMessage * lhs, const capella_ros_msg__action__FollowPerson_FeedbackMessage * rhs)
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
  if (!capella_ros_msg__action__FollowPerson_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_FeedbackMessage__copy(
  const capella_ros_msg__action__FollowPerson_FeedbackMessage * input,
  capella_ros_msg__action__FollowPerson_FeedbackMessage * output)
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
  if (!capella_ros_msg__action__FollowPerson_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

capella_ros_msg__action__FollowPerson_FeedbackMessage *
capella_ros_msg__action__FollowPerson_FeedbackMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_FeedbackMessage * msg = (capella_ros_msg__action__FollowPerson_FeedbackMessage *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__action__FollowPerson_FeedbackMessage));
  bool success = capella_ros_msg__action__FollowPerson_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__action__FollowPerson_FeedbackMessage__destroy(capella_ros_msg__action__FollowPerson_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__action__FollowPerson_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence__init(capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_FeedbackMessage * data = NULL;

  if (size) {
    data = (capella_ros_msg__action__FollowPerson_FeedbackMessage *)allocator.zero_allocate(size, sizeof(capella_ros_msg__action__FollowPerson_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__action__FollowPerson_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__action__FollowPerson_FeedbackMessage__fini(&data[i - 1]);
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
capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence__fini(capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence * array)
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
      capella_ros_msg__action__FollowPerson_FeedbackMessage__fini(&array->data[i]);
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

capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence *
capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence * array = (capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence *)allocator.allocate(sizeof(capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence__destroy(capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence__are_equal(const capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence * lhs, const capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence__copy(
  const capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence * input,
  capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__action__FollowPerson_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__action__FollowPerson_FeedbackMessage * data =
      (capella_ros_msg__action__FollowPerson_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__action__FollowPerson_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__action__FollowPerson_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__action__FollowPerson_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
