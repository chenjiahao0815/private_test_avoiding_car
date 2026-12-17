// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from garage_utils_msgs:msg/Polygons.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "garage_utils_msgs/msg/detail/polygons__rosidl_typesupport_introspection_c.h"
#include "garage_utils_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "garage_utils_msgs/msg/detail/polygons__functions.h"
#include "garage_utils_msgs/msg/detail/polygons__struct.h"


// Include directives for member types
// Member `polygons`
#include "geometry_msgs/msg/polygon.h"
// Member `polygons`
#include "geometry_msgs/msg/detail/polygon__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__Polygons_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  garage_utils_msgs__msg__Polygons__init(message_memory);
}

void garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__Polygons_fini_function(void * message_memory)
{
  garage_utils_msgs__msg__Polygons__fini(message_memory);
}

size_t garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__size_function__Polygons__polygons(
  const void * untyped_member)
{
  const geometry_msgs__msg__Polygon__Sequence * member =
    (const geometry_msgs__msg__Polygon__Sequence *)(untyped_member);
  return member->size;
}

const void * garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__get_const_function__Polygons__polygons(
  const void * untyped_member, size_t index)
{
  const geometry_msgs__msg__Polygon__Sequence * member =
    (const geometry_msgs__msg__Polygon__Sequence *)(untyped_member);
  return &member->data[index];
}

void * garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__get_function__Polygons__polygons(
  void * untyped_member, size_t index)
{
  geometry_msgs__msg__Polygon__Sequence * member =
    (geometry_msgs__msg__Polygon__Sequence *)(untyped_member);
  return &member->data[index];
}

void garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__fetch_function__Polygons__polygons(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const geometry_msgs__msg__Polygon * item =
    ((const geometry_msgs__msg__Polygon *)
    garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__get_const_function__Polygons__polygons(untyped_member, index));
  geometry_msgs__msg__Polygon * value =
    (geometry_msgs__msg__Polygon *)(untyped_value);
  *value = *item;
}

void garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__assign_function__Polygons__polygons(
  void * untyped_member, size_t index, const void * untyped_value)
{
  geometry_msgs__msg__Polygon * item =
    ((geometry_msgs__msg__Polygon *)
    garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__get_function__Polygons__polygons(untyped_member, index));
  const geometry_msgs__msg__Polygon * value =
    (const geometry_msgs__msg__Polygon *)(untyped_value);
  *item = *value;
}

bool garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__resize_function__Polygons__polygons(
  void * untyped_member, size_t size)
{
  geometry_msgs__msg__Polygon__Sequence * member =
    (geometry_msgs__msg__Polygon__Sequence *)(untyped_member);
  geometry_msgs__msg__Polygon__Sequence__fini(member);
  return geometry_msgs__msg__Polygon__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__Polygons_message_member_array[1] = {
  {
    "polygons",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs__msg__Polygons, polygons),  // bytes offset in struct
    NULL,  // default value
    garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__size_function__Polygons__polygons,  // size() function pointer
    garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__get_const_function__Polygons__polygons,  // get_const(index) function pointer
    garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__get_function__Polygons__polygons,  // get(index) function pointer
    garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__fetch_function__Polygons__polygons,  // fetch(index, &value) function pointer
    garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__assign_function__Polygons__polygons,  // assign(index, value) function pointer
    garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__resize_function__Polygons__polygons  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__Polygons_message_members = {
  "garage_utils_msgs__msg",  // message namespace
  "Polygons",  // message name
  1,  // number of fields
  sizeof(garage_utils_msgs__msg__Polygons),
  garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__Polygons_message_member_array,  // message members
  garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__Polygons_init_function,  // function to initialize message memory (memory has to be allocated)
  garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__Polygons_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__Polygons_message_type_support_handle = {
  0,
  &garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__Polygons_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_garage_utils_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, garage_utils_msgs, msg, Polygons)() {
  garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__Polygons_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Polygon)();
  if (!garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__Polygons_message_type_support_handle.typesupport_identifier) {
    garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__Polygons_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &garage_utils_msgs__msg__Polygons__rosidl_typesupport_introspection_c__Polygons_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
