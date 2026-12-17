// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from capella_ros_msg:msg/BSplineSegment.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "capella_ros_msg/msg/detail/b_spline_segment__rosidl_typesupport_introspection_c.h"
#include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "capella_ros_msg/msg/detail/b_spline_segment__functions.h"
#include "capella_ros_msg/msg/detail/b_spline_segment__struct.h"


// Include directives for member types
// Member `control_points`
// Member `start_point`
// Member `end_point`
#include "geometry_msgs/msg/point.h"
// Member `control_points`
// Member `start_point`
// Member `end_point`
#include "geometry_msgs/msg/detail/point__rosidl_typesupport_introspection_c.h"
// Member `knot_vector`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_msg__msg__BSplineSegment__init(message_memory);
}

void capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_fini_function(void * message_memory)
{
  capella_ros_msg__msg__BSplineSegment__fini(message_memory);
}

size_t capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__size_function__BSplineSegment__control_points(
  const void * untyped_member)
{
  const geometry_msgs__msg__Point__Sequence * member =
    (const geometry_msgs__msg__Point__Sequence *)(untyped_member);
  return member->size;
}

const void * capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__get_const_function__BSplineSegment__control_points(
  const void * untyped_member, size_t index)
{
  const geometry_msgs__msg__Point__Sequence * member =
    (const geometry_msgs__msg__Point__Sequence *)(untyped_member);
  return &member->data[index];
}

void * capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__get_function__BSplineSegment__control_points(
  void * untyped_member, size_t index)
{
  geometry_msgs__msg__Point__Sequence * member =
    (geometry_msgs__msg__Point__Sequence *)(untyped_member);
  return &member->data[index];
}

void capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__fetch_function__BSplineSegment__control_points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const geometry_msgs__msg__Point * item =
    ((const geometry_msgs__msg__Point *)
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__get_const_function__BSplineSegment__control_points(untyped_member, index));
  geometry_msgs__msg__Point * value =
    (geometry_msgs__msg__Point *)(untyped_value);
  *value = *item;
}

void capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__assign_function__BSplineSegment__control_points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  geometry_msgs__msg__Point * item =
    ((geometry_msgs__msg__Point *)
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__get_function__BSplineSegment__control_points(untyped_member, index));
  const geometry_msgs__msg__Point * value =
    (const geometry_msgs__msg__Point *)(untyped_value);
  *item = *value;
}

bool capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__resize_function__BSplineSegment__control_points(
  void * untyped_member, size_t size)
{
  geometry_msgs__msg__Point__Sequence * member =
    (geometry_msgs__msg__Point__Sequence *)(untyped_member);
  geometry_msgs__msg__Point__Sequence__fini(member);
  return geometry_msgs__msg__Point__Sequence__init(member, size);
}

size_t capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__size_function__BSplineSegment__knot_vector(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__get_const_function__BSplineSegment__knot_vector(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__get_function__BSplineSegment__knot_vector(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__fetch_function__BSplineSegment__knot_vector(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__get_const_function__BSplineSegment__knot_vector(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__assign_function__BSplineSegment__knot_vector(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__get_function__BSplineSegment__knot_vector(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__resize_function__BSplineSegment__knot_vector(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_message_member_array[7] = {
  {
    "s_start",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__BSplineSegment, s_start),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "s_end",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__BSplineSegment, s_end),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "control_points",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__BSplineSegment, control_points),  // bytes offset in struct
    NULL,  // default value
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__size_function__BSplineSegment__control_points,  // size() function pointer
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__get_const_function__BSplineSegment__control_points,  // get_const(index) function pointer
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__get_function__BSplineSegment__control_points,  // get(index) function pointer
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__fetch_function__BSplineSegment__control_points,  // fetch(index, &value) function pointer
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__assign_function__BSplineSegment__control_points,  // assign(index, value) function pointer
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__resize_function__BSplineSegment__control_points  // resize(index) function pointer
  },
  {
    "order",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__BSplineSegment, order),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "knot_vector",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__BSplineSegment, knot_vector),  // bytes offset in struct
    NULL,  // default value
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__size_function__BSplineSegment__knot_vector,  // size() function pointer
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__get_const_function__BSplineSegment__knot_vector,  // get_const(index) function pointer
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__get_function__BSplineSegment__knot_vector,  // get(index) function pointer
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__fetch_function__BSplineSegment__knot_vector,  // fetch(index, &value) function pointer
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__assign_function__BSplineSegment__knot_vector,  // assign(index, value) function pointer
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__resize_function__BSplineSegment__knot_vector  // resize(index) function pointer
  },
  {
    "start_point",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__BSplineSegment, start_point),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "end_point",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__BSplineSegment, end_point),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_message_members = {
  "capella_ros_msg__msg",  // message namespace
  "BSplineSegment",  // message name
  7,  // number of fields
  sizeof(capella_ros_msg__msg__BSplineSegment),
  capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_message_member_array,  // message members
  capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_message_type_support_handle = {
  0,
  &capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, msg, BSplineSegment)() {
  capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Point)();
  capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Point)();
  capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_message_member_array[6].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Point)();
  if (!capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_message_type_support_handle.typesupport_identifier) {
    capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_msg__msg__BSplineSegment__rosidl_typesupport_introspection_c__BSplineSegment_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
