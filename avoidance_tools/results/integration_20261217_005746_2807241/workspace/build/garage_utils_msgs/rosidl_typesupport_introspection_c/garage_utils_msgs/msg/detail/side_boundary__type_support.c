// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from garage_utils_msgs:msg/SideBoundary.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "garage_utils_msgs/msg/detail/side_boundary__rosidl_typesupport_introspection_c.h"
#include "garage_utils_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "garage_utils_msgs/msg/detail/side_boundary__functions.h"
#include "garage_utils_msgs/msg/detail/side_boundary__struct.h"


// Include directives for member types
// Member `raw`
#include "geometry_msgs/msg/polygon.h"
// Member `raw`
#include "geometry_msgs/msg/detail/polygon__rosidl_typesupport_introspection_c.h"
// Member `samples`
#include "garage_utils_msgs/msg/road_sample.h"
// Member `samples`
#include "garage_utils_msgs/msg/detail/road_sample__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  garage_utils_msgs__msg__SideBoundary__init(message_memory);
}

void garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_fini_function(void * message_memory)
{
  garage_utils_msgs__msg__SideBoundary__fini(message_memory);
}

size_t garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__size_function__SideBoundary__samples(
  const void * untyped_member)
{
  const garage_utils_msgs__msg__RoadSample__Sequence * member =
    (const garage_utils_msgs__msg__RoadSample__Sequence *)(untyped_member);
  return member->size;
}

const void * garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__get_const_function__SideBoundary__samples(
  const void * untyped_member, size_t index)
{
  const garage_utils_msgs__msg__RoadSample__Sequence * member =
    (const garage_utils_msgs__msg__RoadSample__Sequence *)(untyped_member);
  return &member->data[index];
}

void * garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__get_function__SideBoundary__samples(
  void * untyped_member, size_t index)
{
  garage_utils_msgs__msg__RoadSample__Sequence * member =
    (garage_utils_msgs__msg__RoadSample__Sequence *)(untyped_member);
  return &member->data[index];
}

void garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__fetch_function__SideBoundary__samples(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const garage_utils_msgs__msg__RoadSample * item =
    ((const garage_utils_msgs__msg__RoadSample *)
    garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__get_const_function__SideBoundary__samples(untyped_member, index));
  garage_utils_msgs__msg__RoadSample * value =
    (garage_utils_msgs__msg__RoadSample *)(untyped_value);
  *value = *item;
}

void garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__assign_function__SideBoundary__samples(
  void * untyped_member, size_t index, const void * untyped_value)
{
  garage_utils_msgs__msg__RoadSample * item =
    ((garage_utils_msgs__msg__RoadSample *)
    garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__get_function__SideBoundary__samples(untyped_member, index));
  const garage_utils_msgs__msg__RoadSample * value =
    (const garage_utils_msgs__msg__RoadSample *)(untyped_value);
  *item = *value;
}

bool garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__resize_function__SideBoundary__samples(
  void * untyped_member, size_t size)
{
  garage_utils_msgs__msg__RoadSample__Sequence * member =
    (garage_utils_msgs__msg__RoadSample__Sequence *)(untyped_member);
  garage_utils_msgs__msg__RoadSample__Sequence__fini(member);
  return garage_utils_msgs__msg__RoadSample__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_message_member_array[3] = {
  {
    "raw",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__SideBoundary, raw),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "samples",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__SideBoundary, samples),  // bytes offset in struct
    NULL,  // default value
    garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__size_function__SideBoundary__samples,  // size() function pointer
    garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__get_const_function__SideBoundary__samples,  // get_const(index) function pointer
    garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__get_function__SideBoundary__samples,  // get(index) function pointer
    garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__fetch_function__SideBoundary__samples,  // fetch(index, &value) function pointer
    garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__assign_function__SideBoundary__samples,  // assign(index, value) function pointer
    garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__resize_function__SideBoundary__samples  // resize(index) function pointer
  },
  {
    "length",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__SideBoundary, length),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_message_members = {
  "garage_utils_msgs__msg",  // message namespace
  "SideBoundary",  // message name
  3,  // number of fields
  sizeof(garage_utils_msgs__msg__SideBoundary),
  garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_message_member_array,  // message members
  garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_init_function,  // function to initialize message memory (memory has to be allocated)
  garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_message_type_support_handle = {
  0,
  &garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_garage_utils_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, garage_utils_msgs, msg, SideBoundary)() {
  garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Polygon)();
  garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, garage_utils_msgs, msg, RoadSample)();
  if (!garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_message_type_support_handle.typesupport_identifier) {
    garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &garage_utils_msgs__msg__SideBoundary__rosidl_typesupport_introspection_c__SideBoundary_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
