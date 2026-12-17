// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from garage_utils_msgs:msg/RoadSample.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "garage_utils_msgs/msg/detail/road_sample__rosidl_typesupport_introspection_c.h"
#include "garage_utils_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "garage_utils_msgs/msg/detail/road_sample__functions.h"
#include "garage_utils_msgs/msg/detail/road_sample__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void garage_utils_msgs__msg__RoadSample__rosidl_typesupport_introspection_c__RoadSample_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  garage_utils_msgs__msg__RoadSample__init(message_memory);
}

void garage_utils_msgs__msg__RoadSample__rosidl_typesupport_introspection_c__RoadSample_fini_function(void * message_memory)
{
  garage_utils_msgs__msg__RoadSample__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember garage_utils_msgs__msg__RoadSample__rosidl_typesupport_introspection_c__RoadSample_message_member_array[5] = {
  {
    "x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__RoadSample, x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__RoadSample, y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "yaw",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__RoadSample, yaw),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "s",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__RoadSample, s),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "corner",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__RoadSample, corner),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers garage_utils_msgs__msg__RoadSample__rosidl_typesupport_introspection_c__RoadSample_message_members = {
  "garage_utils_msgs__msg",  // message namespace
  "RoadSample",  // message name
  5,  // number of fields
  sizeof(garage_utils_msgs__msg__RoadSample),
  garage_utils_msgs__msg__RoadSample__rosidl_typesupport_introspection_c__RoadSample_message_member_array,  // message members
  garage_utils_msgs__msg__RoadSample__rosidl_typesupport_introspection_c__RoadSample_init_function,  // function to initialize message memory (memory has to be allocated)
  garage_utils_msgs__msg__RoadSample__rosidl_typesupport_introspection_c__RoadSample_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t garage_utils_msgs__msg__RoadSample__rosidl_typesupport_introspection_c__RoadSample_message_type_support_handle = {
  0,
  &garage_utils_msgs__msg__RoadSample__rosidl_typesupport_introspection_c__RoadSample_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_garage_utils_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, garage_utils_msgs, msg, RoadSample)() {
  if (!garage_utils_msgs__msg__RoadSample__rosidl_typesupport_introspection_c__RoadSample_message_type_support_handle.typesupport_identifier) {
    garage_utils_msgs__msg__RoadSample__rosidl_typesupport_introspection_c__RoadSample_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &garage_utils_msgs__msg__RoadSample__rosidl_typesupport_introspection_c__RoadSample_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
