// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from garage_road_model:msg/RoadModelArray.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "garage_road_model/msg/detail/road_model_array__rosidl_typesupport_introspection_c.h"
#include "garage_road_model/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "garage_road_model/msg/detail/road_model_array__functions.h"
#include "garage_road_model/msg/detail/road_model_array__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `roads`
#include "garage_road_model/msg/road_model.h"
// Member `roads`
#include "garage_road_model/msg/detail/road_model__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  garage_road_model__msg__RoadModelArray__init(message_memory);
}

void garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_fini_function(void * message_memory)
{
  garage_road_model__msg__RoadModelArray__fini(message_memory);
}

size_t garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__size_function__RoadModelArray__roads(
  const void * untyped_member)
{
  const garage_road_model__msg__RoadModel__Sequence * member =
    (const garage_road_model__msg__RoadModel__Sequence *)(untyped_member);
  return member->size;
}

const void * garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__get_const_function__RoadModelArray__roads(
  const void * untyped_member, size_t index)
{
  const garage_road_model__msg__RoadModel__Sequence * member =
    (const garage_road_model__msg__RoadModel__Sequence *)(untyped_member);
  return &member->data[index];
}

void * garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__get_function__RoadModelArray__roads(
  void * untyped_member, size_t index)
{
  garage_road_model__msg__RoadModel__Sequence * member =
    (garage_road_model__msg__RoadModel__Sequence *)(untyped_member);
  return &member->data[index];
}

void garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__fetch_function__RoadModelArray__roads(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const garage_road_model__msg__RoadModel * item =
    ((const garage_road_model__msg__RoadModel *)
    garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__get_const_function__RoadModelArray__roads(untyped_member, index));
  garage_road_model__msg__RoadModel * value =
    (garage_road_model__msg__RoadModel *)(untyped_value);
  *value = *item;
}

void garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__assign_function__RoadModelArray__roads(
  void * untyped_member, size_t index, const void * untyped_value)
{
  garage_road_model__msg__RoadModel * item =
    ((garage_road_model__msg__RoadModel *)
    garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__get_function__RoadModelArray__roads(untyped_member, index));
  const garage_road_model__msg__RoadModel * value =
    (const garage_road_model__msg__RoadModel *)(untyped_value);
  *item = *value;
}

bool garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__resize_function__RoadModelArray__roads(
  void * untyped_member, size_t size)
{
  garage_road_model__msg__RoadModel__Sequence * member =
    (garage_road_model__msg__RoadModel__Sequence *)(untyped_member);
  garage_road_model__msg__RoadModel__Sequence__fini(member);
  return garage_road_model__msg__RoadModel__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_message_member_array[3] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_road_model__msg__RoadModelArray, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "revision",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_road_model__msg__RoadModelArray, revision),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "roads",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_road_model__msg__RoadModelArray, roads),  // bytes offset in struct
    NULL,  // default value
    garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__size_function__RoadModelArray__roads,  // size() function pointer
    garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__get_const_function__RoadModelArray__roads,  // get_const(index) function pointer
    garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__get_function__RoadModelArray__roads,  // get(index) function pointer
    garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__fetch_function__RoadModelArray__roads,  // fetch(index, &value) function pointer
    garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__assign_function__RoadModelArray__roads,  // assign(index, value) function pointer
    garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__resize_function__RoadModelArray__roads  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_message_members = {
  "garage_road_model__msg",  // message namespace
  "RoadModelArray",  // message name
  3,  // number of fields
  sizeof(garage_road_model__msg__RoadModelArray),
  garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_message_member_array,  // message members
  garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_init_function,  // function to initialize message memory (memory has to be allocated)
  garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_message_type_support_handle = {
  0,
  &garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_garage_road_model
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, garage_road_model, msg, RoadModelArray)() {
  garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, garage_road_model, msg, RoadModel)();
  if (!garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_message_type_support_handle.typesupport_identifier) {
    garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &garage_road_model__msg__RoadModelArray__rosidl_typesupport_introspection_c__RoadModelArray_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
