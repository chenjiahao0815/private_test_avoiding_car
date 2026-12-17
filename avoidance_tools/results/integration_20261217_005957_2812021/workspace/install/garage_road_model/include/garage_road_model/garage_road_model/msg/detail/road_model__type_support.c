// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from garage_road_model:msg/RoadModel.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "garage_road_model/msg/detail/road_model__rosidl_typesupport_introspection_c.h"
#include "garage_road_model/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "garage_road_model/msg/detail/road_model__functions.h"
#include "garage_road_model/msg/detail/road_model__struct.h"


// Include directives for member types
// Member `start_cap`
// Member `end_cap`
#include "geometry_msgs/msg/polygon.h"
// Member `start_cap`
// Member `end_cap`
#include "geometry_msgs/msg/detail/polygon__rosidl_typesupport_introspection_c.h"
// Member `side_a`
// Member `side_b`
#include "garage_road_model/msg/side_boundary.h"
// Member `side_a`
// Member `side_b`
#include "garage_road_model/msg/detail/side_boundary__rosidl_typesupport_introspection_c.h"
// Member `centerlines`
#include "nav_msgs/msg/path.h"
// Member `centerlines`
#include "nav_msgs/msg/detail/path__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  garage_road_model__msg__RoadModel__init(message_memory);
}

void garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_fini_function(void * message_memory)
{
  garage_road_model__msg__RoadModel__fini(message_memory);
}

size_t garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__size_function__RoadModel__centerlines(
  const void * untyped_member)
{
  const nav_msgs__msg__Path__Sequence * member =
    (const nav_msgs__msg__Path__Sequence *)(untyped_member);
  return member->size;
}

const void * garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__get_const_function__RoadModel__centerlines(
  const void * untyped_member, size_t index)
{
  const nav_msgs__msg__Path__Sequence * member =
    (const nav_msgs__msg__Path__Sequence *)(untyped_member);
  return &member->data[index];
}

void * garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__get_function__RoadModel__centerlines(
  void * untyped_member, size_t index)
{
  nav_msgs__msg__Path__Sequence * member =
    (nav_msgs__msg__Path__Sequence *)(untyped_member);
  return &member->data[index];
}

void garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__fetch_function__RoadModel__centerlines(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const nav_msgs__msg__Path * item =
    ((const nav_msgs__msg__Path *)
    garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__get_const_function__RoadModel__centerlines(untyped_member, index));
  nav_msgs__msg__Path * value =
    (nav_msgs__msg__Path *)(untyped_value);
  *value = *item;
}

void garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__assign_function__RoadModel__centerlines(
  void * untyped_member, size_t index, const void * untyped_value)
{
  nav_msgs__msg__Path * item =
    ((nav_msgs__msg__Path *)
    garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__get_function__RoadModel__centerlines(untyped_member, index));
  const nav_msgs__msg__Path * value =
    (const nav_msgs__msg__Path *)(untyped_value);
  *item = *value;
}

bool garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__resize_function__RoadModel__centerlines(
  void * untyped_member, size_t size)
{
  nav_msgs__msg__Path__Sequence * member =
    (nav_msgs__msg__Path__Sequence *)(untyped_member);
  nav_msgs__msg__Path__Sequence__fini(member);
  return nav_msgs__msg__Path__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_member_array[6] = {
  {
    "source_index",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_road_model__msg__RoadModel, source_index),  // bytes offset in struct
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
    offsetof(garage_road_model__msg__RoadModel, start_cap),  // bytes offset in struct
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
    offsetof(garage_road_model__msg__RoadModel, end_cap),  // bytes offset in struct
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
    offsetof(garage_road_model__msg__RoadModel, side_a),  // bytes offset in struct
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
    offsetof(garage_road_model__msg__RoadModel, side_b),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "centerlines",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_road_model__msg__RoadModel, centerlines),  // bytes offset in struct
    NULL,  // default value
    garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__size_function__RoadModel__centerlines,  // size() function pointer
    garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__get_const_function__RoadModel__centerlines,  // get_const(index) function pointer
    garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__get_function__RoadModel__centerlines,  // get(index) function pointer
    garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__fetch_function__RoadModel__centerlines,  // fetch(index, &value) function pointer
    garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__assign_function__RoadModel__centerlines,  // assign(index, value) function pointer
    garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__resize_function__RoadModel__centerlines  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_members = {
  "garage_road_model__msg",  // message namespace
  "RoadModel",  // message name
  6,  // number of fields
  sizeof(garage_road_model__msg__RoadModel),
  garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_member_array,  // message members
  garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_init_function,  // function to initialize message memory (memory has to be allocated)
  garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_type_support_handle = {
  0,
  &garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_garage_road_model
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, garage_road_model, msg, RoadModel)() {
  garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Polygon)();
  garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Polygon)();
  garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, garage_road_model, msg, SideBoundary)();
  garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_member_array[4].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, garage_road_model, msg, SideBoundary)();
  garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, nav_msgs, msg, Path)();
  if (!garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_type_support_handle.typesupport_identifier) {
    garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &garage_road_model__msg__RoadModel__rosidl_typesupport_introspection_c__RoadModel_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
