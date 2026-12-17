// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from capella_ros_msg:msg/GarbageDetect.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "capella_ros_msg/msg/detail/garbage_detect__rosidl_typesupport_introspection_c.h"
#include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "capella_ros_msg/msg/detail/garbage_detect__functions.h"
#include "capella_ros_msg/msg/detail/garbage_detect__struct.h"


// Include directives for member types
// Member `pose`
#include "geometry_msgs/msg/pose_stamped.h"
// Member `pose`
#include "geometry_msgs/msg/detail/pose_stamped__rosidl_typesupport_introspection_c.h"
// Member `bbox_corner_points`
#include "geometry_msgs/msg/point.h"
// Member `bbox_corner_points`
#include "geometry_msgs/msg/detail/point__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_msg__msg__GarbageDetect__init(message_memory);
}

void capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_fini_function(void * message_memory)
{
  capella_ros_msg__msg__GarbageDetect__fini(message_memory);
}

size_t capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__size_function__GarbageDetect__bbox_corner_points(
  const void * untyped_member)
{
  const geometry_msgs__msg__Point__Sequence * member =
    (const geometry_msgs__msg__Point__Sequence *)(untyped_member);
  return member->size;
}

const void * capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__get_const_function__GarbageDetect__bbox_corner_points(
  const void * untyped_member, size_t index)
{
  const geometry_msgs__msg__Point__Sequence * member =
    (const geometry_msgs__msg__Point__Sequence *)(untyped_member);
  return &member->data[index];
}

void * capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__get_function__GarbageDetect__bbox_corner_points(
  void * untyped_member, size_t index)
{
  geometry_msgs__msg__Point__Sequence * member =
    (geometry_msgs__msg__Point__Sequence *)(untyped_member);
  return &member->data[index];
}

void capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__fetch_function__GarbageDetect__bbox_corner_points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const geometry_msgs__msg__Point * item =
    ((const geometry_msgs__msg__Point *)
    capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__get_const_function__GarbageDetect__bbox_corner_points(untyped_member, index));
  geometry_msgs__msg__Point * value =
    (geometry_msgs__msg__Point *)(untyped_value);
  *value = *item;
}

void capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__assign_function__GarbageDetect__bbox_corner_points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  geometry_msgs__msg__Point * item =
    ((geometry_msgs__msg__Point *)
    capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__get_function__GarbageDetect__bbox_corner_points(untyped_member, index));
  const geometry_msgs__msg__Point * value =
    (const geometry_msgs__msg__Point *)(untyped_value);
  *item = *value;
}

bool capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__resize_function__GarbageDetect__bbox_corner_points(
  void * untyped_member, size_t size)
{
  geometry_msgs__msg__Point__Sequence * member =
    (geometry_msgs__msg__Point__Sequence *)(untyped_member);
  geometry_msgs__msg__Point__Sequence__fini(member);
  return geometry_msgs__msg__Point__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_message_member_array[4] = {
  {
    "pose",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__GarbageDetect, pose),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "class_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__GarbageDetect, class_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "bbox_corner_points",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__GarbageDetect, bbox_corner_points),  // bytes offset in struct
    NULL,  // default value
    capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__size_function__GarbageDetect__bbox_corner_points,  // size() function pointer
    capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__get_const_function__GarbageDetect__bbox_corner_points,  // get_const(index) function pointer
    capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__get_function__GarbageDetect__bbox_corner_points,  // get(index) function pointer
    capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__fetch_function__GarbageDetect__bbox_corner_points,  // fetch(index, &value) function pointer
    capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__assign_function__GarbageDetect__bbox_corner_points,  // assign(index, value) function pointer
    capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__resize_function__GarbageDetect__bbox_corner_points  // resize(index) function pointer
  },
  {
    "class_code",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__GarbageDetect, class_code),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_message_members = {
  "capella_ros_msg__msg",  // message namespace
  "GarbageDetect",  // message name
  4,  // number of fields
  sizeof(capella_ros_msg__msg__GarbageDetect),
  capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_message_member_array,  // message members
  capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_message_type_support_handle = {
  0,
  &capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, msg, GarbageDetect)() {
  capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, PoseStamped)();
  capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Point)();
  if (!capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_message_type_support_handle.typesupport_identifier) {
    capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_msg__msg__GarbageDetect__rosidl_typesupport_introspection_c__GarbageDetect_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
