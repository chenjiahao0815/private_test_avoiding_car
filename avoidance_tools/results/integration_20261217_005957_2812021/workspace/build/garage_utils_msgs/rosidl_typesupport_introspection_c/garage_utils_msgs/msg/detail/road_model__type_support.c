// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from garage_utils_msgs:msg/RoadModel.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "garage_utils_msgs/msg/detail/road_model__rosidl_typesupport_introspection_c.h"
#include "garage_utils_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "garage_utils_msgs/msg/detail/road_model__functions.h"
#include "garage_utils_msgs/msg/detail/road_model__struct.h"


// Include directives for member types
// Member `start_cap`
// Member `end_cap`
#include "geometry_msgs/msg/polygon.h"
// Member `start_cap`
// Member `end_cap`
#include "geometry_msgs/msg/detail/polygon__rosidl_typesupport_introspection_c.h"
// Member `side_a`
// Member `side_b`
#include "garage_utils_msgs/msg/side_boundary.h"
// Member `side_a`
// Member `side_b`
#include "garage_utils_msgs/msg/detail/side_boundary__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  garage_utils_msgs__msg__RoadModel__init(message_memory);
}

void garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_fini_function(void * message_memory)
{
  garage_utils_msgs__msg__RoadModel__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_member_array[5] = {
  {
    "source_index",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__RoadModel, source_index),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "start_cap",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__RoadModel, start_cap),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "end_cap",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__RoadModel, end_cap),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "side_a",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__RoadModel, side_a),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "side_b",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__RoadModel, side_b),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_members = {
  "garage_utils_msgs__msg",  // message namespace
  "RoadModel",  // message name
  5,  // number of fields
  sizeof(garage_utils_msgs__msg__RoadModel),
  garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_member_array,  // message members
  garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_init_function,  // function to initialize message memory (memory has to be allocated)
  garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_type_support_handle = {
  0,
  &garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_garage_utils_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, garage_utils_msgs, msg, RoadModel)() {
  garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Polygon)();
  garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Polygon)();
  garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, garage_utils_msgs, msg, SideBoundary)();
  garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_member_array[4].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, garage_utils_msgs, msg, SideBoundary)();
  if (!garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_type_support_handle.typesupport_identifier) {
    garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &garage_utils_msgs__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
