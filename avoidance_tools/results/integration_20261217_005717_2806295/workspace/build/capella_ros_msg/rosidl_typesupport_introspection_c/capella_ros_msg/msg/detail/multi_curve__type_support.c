// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from capella_ros_msg:msg/MultiCurve.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "capella_ros_msg/msg/detail/multi_curve__rosidl_typesupport_introspection_c.h"
#include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "capella_ros_msg/msg/detail/multi_curve__functions.h"
#include "capella_ros_msg/msg/detail/multi_curve__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `segments`
#include "capella_ros_msg/msg/curve_segment.h"
// Member `segments`
#include "capella_ros_msg/msg/detail/curve_segment__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_msg__msg__MultiCurve__init(message_memory);
}

void capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_fini_function(void * message_memory)
{
  capella_ros_msg__msg__MultiCurve__fini(message_memory);
}

size_t capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__size_function__MultiCurve__segments(
  const void * untyped_member)
{
  const capella_ros_msg__msg__CurveSegment__Sequence * member =
    (const capella_ros_msg__msg__CurveSegment__Sequence *)(untyped_member);
  return member->size;
}

const void * capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__get_const_function__MultiCurve__segments(
  const void * untyped_member, size_t index)
{
  const capella_ros_msg__msg__CurveSegment__Sequence * member =
    (const capella_ros_msg__msg__CurveSegment__Sequence *)(untyped_member);
  return &member->data[index];
}

void * capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__get_function__MultiCurve__segments(
  void * untyped_member, size_t index)
{
  capella_ros_msg__msg__CurveSegment__Sequence * member =
    (capella_ros_msg__msg__CurveSegment__Sequence *)(untyped_member);
  return &member->data[index];
}

void capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__fetch_function__MultiCurve__segments(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const capella_ros_msg__msg__CurveSegment * item =
    ((const capella_ros_msg__msg__CurveSegment *)
    capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__get_const_function__MultiCurve__segments(untyped_member, index));
  capella_ros_msg__msg__CurveSegment * value =
    (capella_ros_msg__msg__CurveSegment *)(untyped_value);
  *value = *item;
}

void capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__assign_function__MultiCurve__segments(
  void * untyped_member, size_t index, const void * untyped_value)
{
  capella_ros_msg__msg__CurveSegment * item =
    ((capella_ros_msg__msg__CurveSegment *)
    capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__get_function__MultiCurve__segments(untyped_member, index));
  const capella_ros_msg__msg__CurveSegment * value =
    (const capella_ros_msg__msg__CurveSegment *)(untyped_value);
  *item = *value;
}

bool capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__resize_function__MultiCurve__segments(
  void * untyped_member, size_t size)
{
  capella_ros_msg__msg__CurveSegment__Sequence * member =
    (capella_ros_msg__msg__CurveSegment__Sequence *)(untyped_member);
  capella_ros_msg__msg__CurveSegment__Sequence__fini(member);
  return capella_ros_msg__msg__CurveSegment__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_message_member_array[2] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__MultiCurve, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "segments",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__MultiCurve, segments),  // bytes offset in struct
    NULL,  // default value
    capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__size_function__MultiCurve__segments,  // size() function pointer
    capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__get_const_function__MultiCurve__segments,  // get_const(index) function pointer
    capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__get_function__MultiCurve__segments,  // get(index) function pointer
    capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__fetch_function__MultiCurve__segments,  // fetch(index, &value) function pointer
    capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__assign_function__MultiCurve__segments,  // assign(index, value) function pointer
    capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__resize_function__MultiCurve__segments  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_message_members = {
  "capella_ros_msg__msg",  // message namespace
  "MultiCurve",  // message name
  2,  // number of fields
  sizeof(capella_ros_msg__msg__MultiCurve),
  capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_message_member_array,  // message members
  capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_message_type_support_handle = {
  0,
  &capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, msg, MultiCurve)() {
  capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, msg, CurveSegment)();
  if (!capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_message_type_support_handle.typesupport_identifier) {
    capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_msg__msg__MultiCurve__rosidl_typesupport_introspection_c__MultiCurve_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
