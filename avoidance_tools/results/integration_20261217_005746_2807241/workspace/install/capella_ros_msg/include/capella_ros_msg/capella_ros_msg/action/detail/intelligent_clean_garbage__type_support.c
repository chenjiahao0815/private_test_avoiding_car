// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from capella_ros_msg:action/IntelligentCleanGarbage.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "capella_ros_msg/action/detail/intelligent_clean_garbage__rosidl_typesupport_introspection_c.h"
#include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "capella_ros_msg/action/detail/intelligent_clean_garbage__functions.h"
#include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.h"


// Include directives for member types
// Member `garbages`
#include "capella_ros_msg/msg/garbage_detect_single.h"
// Member `garbages`
#include "capella_ros_msg/msg/detail/garbage_detect_single__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Goal_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_msg__action__IntelligentCleanGarbage_Goal__init(message_memory);
}

void capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Goal_fini_function(void * message_memory)
{
  capella_ros_msg__action__IntelligentCleanGarbage_Goal__fini(message_memory);
}

size_t capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__size_function__IntelligentCleanGarbage_Goal__garbages(
  const void * untyped_member)
{
  const capella_ros_msg__msg__GarbageDetectSingle__Sequence * member =
    (const capella_ros_msg__msg__GarbageDetectSingle__Sequence *)(untyped_member);
  return member->size;
}

const void * capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__get_const_function__IntelligentCleanGarbage_Goal__garbages(
  const void * untyped_member, size_t index)
{
  const capella_ros_msg__msg__GarbageDetectSingle__Sequence * member =
    (const capella_ros_msg__msg__GarbageDetectSingle__Sequence *)(untyped_member);
  return &member->data[index];
}

void * capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__get_function__IntelligentCleanGarbage_Goal__garbages(
  void * untyped_member, size_t index)
{
  capella_ros_msg__msg__GarbageDetectSingle__Sequence * member =
    (capella_ros_msg__msg__GarbageDetectSingle__Sequence *)(untyped_member);
  return &member->data[index];
}

void capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__fetch_function__IntelligentCleanGarbage_Goal__garbages(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const capella_ros_msg__msg__GarbageDetectSingle * item =
    ((const capella_ros_msg__msg__GarbageDetectSingle *)
    capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__get_const_function__IntelligentCleanGarbage_Goal__garbages(untyped_member, index));
  capella_ros_msg__msg__GarbageDetectSingle * value =
    (capella_ros_msg__msg__GarbageDetectSingle *)(untyped_value);
  *value = *item;
}

void capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__assign_function__IntelligentCleanGarbage_Goal__garbages(
  void * untyped_member, size_t index, const void * untyped_value)
{
  capella_ros_msg__msg__GarbageDetectSingle * item =
    ((capella_ros_msg__msg__GarbageDetectSingle *)
    capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__get_function__IntelligentCleanGarbage_Goal__garbages(untyped_member, index));
  const capella_ros_msg__msg__GarbageDetectSingle * value =
    (const capella_ros_msg__msg__GarbageDetectSingle *)(untyped_value);
  *item = *value;
}

bool capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__resize_function__IntelligentCleanGarbage_Goal__garbages(
  void * untyped_member, size_t size)
{
  capella_ros_msg__msg__GarbageDetectSingle__Sequence * member =
    (capella_ros_msg__msg__GarbageDetectSingle__Sequence *)(untyped_member);
  capella_ros_msg__msg__GarbageDetectSingle__Sequence__fini(member);
  return capella_ros_msg__msg__GarbageDetectSingle__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Goal_message_member_array[1] = {
  {
    "garbages",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__action__IntelligentCleanGarbage_Goal, garbages),  // bytes offset in struct
    NULL,  // default value
    capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__size_function__IntelligentCleanGarbage_Goal__garbages,  // size() function pointer
    capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__get_const_function__IntelligentCleanGarbage_Goal__garbages,  // get_const(index) function pointer
    capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__get_function__IntelligentCleanGarbage_Goal__garbages,  // get(index) function pointer
    capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__fetch_function__IntelligentCleanGarbage_Goal__garbages,  // fetch(index, &value) function pointer
    capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__assign_function__IntelligentCleanGarbage_Goal__garbages,  // assign(index, value) function pointer
    capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__resize_function__IntelligentCleanGarbage_Goal__garbages  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Goal_message_members = {
  "capella_ros_msg__action",  // message namespace
  "IntelligentCleanGarbage_Goal",  // message name
  1,  // number of fields
  sizeof(capella_ros_msg__action__IntelligentCleanGarbage_Goal),
  capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Goal_message_member_array,  // message members
  capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Goal_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Goal_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Goal_message_type_support_handle = {
  0,
  &capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Goal_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_Goal)() {
  capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Goal_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, msg, GarbageDetectSingle)();
  if (!capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Goal_message_type_support_handle.typesupport_identifier) {
    capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Goal_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_msg__action__IntelligentCleanGarbage_Goal__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Goal_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__rosidl_typesupport_introspection_c.h"
// already included above
// #include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__functions.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.h"


// Include directives for member types
// Member `unclean_garbages`
// already included above
// #include "capella_ros_msg/msg/garbage_detect_single.h"
// Member `unclean_garbages`
// already included above
// #include "capella_ros_msg/msg/detail/garbage_detect_single__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Result_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_msg__action__IntelligentCleanGarbage_Result__init(message_memory);
}

void capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Result_fini_function(void * message_memory)
{
  capella_ros_msg__action__IntelligentCleanGarbage_Result__fini(message_memory);
}

size_t capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__size_function__IntelligentCleanGarbage_Result__unclean_garbages(
  const void * untyped_member)
{
  const capella_ros_msg__msg__GarbageDetectSingle__Sequence * member =
    (const capella_ros_msg__msg__GarbageDetectSingle__Sequence *)(untyped_member);
  return member->size;
}

const void * capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__get_const_function__IntelligentCleanGarbage_Result__unclean_garbages(
  const void * untyped_member, size_t index)
{
  const capella_ros_msg__msg__GarbageDetectSingle__Sequence * member =
    (const capella_ros_msg__msg__GarbageDetectSingle__Sequence *)(untyped_member);
  return &member->data[index];
}

void * capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__get_function__IntelligentCleanGarbage_Result__unclean_garbages(
  void * untyped_member, size_t index)
{
  capella_ros_msg__msg__GarbageDetectSingle__Sequence * member =
    (capella_ros_msg__msg__GarbageDetectSingle__Sequence *)(untyped_member);
  return &member->data[index];
}

void capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__fetch_function__IntelligentCleanGarbage_Result__unclean_garbages(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const capella_ros_msg__msg__GarbageDetectSingle * item =
    ((const capella_ros_msg__msg__GarbageDetectSingle *)
    capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__get_const_function__IntelligentCleanGarbage_Result__unclean_garbages(untyped_member, index));
  capella_ros_msg__msg__GarbageDetectSingle * value =
    (capella_ros_msg__msg__GarbageDetectSingle *)(untyped_value);
  *value = *item;
}

void capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__assign_function__IntelligentCleanGarbage_Result__unclean_garbages(
  void * untyped_member, size_t index, const void * untyped_value)
{
  capella_ros_msg__msg__GarbageDetectSingle * item =
    ((capella_ros_msg__msg__GarbageDetectSingle *)
    capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__get_function__IntelligentCleanGarbage_Result__unclean_garbages(untyped_member, index));
  const capella_ros_msg__msg__GarbageDetectSingle * value =
    (const capella_ros_msg__msg__GarbageDetectSingle *)(untyped_value);
  *item = *value;
}

bool capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__resize_function__IntelligentCleanGarbage_Result__unclean_garbages(
  void * untyped_member, size_t size)
{
  capella_ros_msg__msg__GarbageDetectSingle__Sequence * member =
    (capella_ros_msg__msg__GarbageDetectSingle__Sequence *)(untyped_member);
  capella_ros_msg__msg__GarbageDetectSingle__Sequence__fini(member);
  return capella_ros_msg__msg__GarbageDetectSingle__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Result_message_member_array[1] = {
  {
    "unclean_garbages",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__action__IntelligentCleanGarbage_Result, unclean_garbages),  // bytes offset in struct
    NULL,  // default value
    capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__size_function__IntelligentCleanGarbage_Result__unclean_garbages,  // size() function pointer
    capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__get_const_function__IntelligentCleanGarbage_Result__unclean_garbages,  // get_const(index) function pointer
    capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__get_function__IntelligentCleanGarbage_Result__unclean_garbages,  // get(index) function pointer
    capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__fetch_function__IntelligentCleanGarbage_Result__unclean_garbages,  // fetch(index, &value) function pointer
    capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__assign_function__IntelligentCleanGarbage_Result__unclean_garbages,  // assign(index, value) function pointer
    capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__resize_function__IntelligentCleanGarbage_Result__unclean_garbages  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Result_message_members = {
  "capella_ros_msg__action",  // message namespace
  "IntelligentCleanGarbage_Result",  // message name
  1,  // number of fields
  sizeof(capella_ros_msg__action__IntelligentCleanGarbage_Result),
  capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Result_message_member_array,  // message members
  capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Result_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Result_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Result_message_type_support_handle = {
  0,
  &capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Result_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_Result)() {
  capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Result_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, msg, GarbageDetectSingle)();
  if (!capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Result_message_type_support_handle.typesupport_identifier) {
    capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Result_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_msg__action__IntelligentCleanGarbage_Result__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Result_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__rosidl_typesupport_introspection_c.h"
// already included above
// #include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__functions.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_msg__action__IntelligentCleanGarbage_Feedback__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Feedback_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_msg__action__IntelligentCleanGarbage_Feedback__init(message_memory);
}

void capella_ros_msg__action__IntelligentCleanGarbage_Feedback__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Feedback_fini_function(void * message_memory)
{
  capella_ros_msg__action__IntelligentCleanGarbage_Feedback__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_msg__action__IntelligentCleanGarbage_Feedback__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Feedback_message_member_array[1] = {
  {
    "structure_needs_at_least_one_member",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__action__IntelligentCleanGarbage_Feedback, structure_needs_at_least_one_member),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_msg__action__IntelligentCleanGarbage_Feedback__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Feedback_message_members = {
  "capella_ros_msg__action",  // message namespace
  "IntelligentCleanGarbage_Feedback",  // message name
  1,  // number of fields
  sizeof(capella_ros_msg__action__IntelligentCleanGarbage_Feedback),
  capella_ros_msg__action__IntelligentCleanGarbage_Feedback__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Feedback_message_member_array,  // message members
  capella_ros_msg__action__IntelligentCleanGarbage_Feedback__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Feedback_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_msg__action__IntelligentCleanGarbage_Feedback__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Feedback_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_msg__action__IntelligentCleanGarbage_Feedback__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Feedback_message_type_support_handle = {
  0,
  &capella_ros_msg__action__IntelligentCleanGarbage_Feedback__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Feedback_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_Feedback)() {
  if (!capella_ros_msg__action__IntelligentCleanGarbage_Feedback__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Feedback_message_type_support_handle.typesupport_identifier) {
    capella_ros_msg__action__IntelligentCleanGarbage_Feedback__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Feedback_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_msg__action__IntelligentCleanGarbage_Feedback__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_Feedback_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__rosidl_typesupport_introspection_c.h"
// already included above
// #include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__functions.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.h"


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `goal`
#include "capella_ros_msg/action/intelligent_clean_garbage.h"
// Member `goal`
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__init(message_memory);
}

void capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_fini_function(void * message_memory)
{
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "goal",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request, goal),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_message_members = {
  "capella_ros_msg__action",  // message namespace
  "IntelligentCleanGarbage_SendGoal_Request",  // message name
  2,  // number of fields
  sizeof(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request),
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_message_member_array,  // message members
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_message_type_support_handle = {
  0,
  &capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_SendGoal_Request)() {
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_Goal)();
  if (!capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_message_type_support_handle.typesupport_identifier) {
    capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__rosidl_typesupport_introspection_c.h"
// already included above
// #include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__functions.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__init(message_memory);
}

void capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_fini_function(void * message_memory)
{
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_message_member_array[2] = {
  {
    "accepted",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response, accepted),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_message_members = {
  "capella_ros_msg__action",  // message namespace
  "IntelligentCleanGarbage_SendGoal_Response",  // message name
  2,  // number of fields
  sizeof(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response),
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_message_member_array,  // message members
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_message_type_support_handle = {
  0,
  &capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_SendGoal_Response)() {
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_message_type_support_handle.typesupport_identifier) {
    capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_service_members = {
  "capella_ros_msg__action",  // service namespace
  "IntelligentCleanGarbage_SendGoal",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Request_message_type_support_handle,
  NULL  // response message
  // capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_Response_message_type_support_handle
};

static rosidl_service_type_support_t capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_service_type_support_handle = {
  0,
  &capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_SendGoal_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_SendGoal_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_SendGoal)() {
  if (!capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_service_type_support_handle.typesupport_identifier) {
    capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_SendGoal_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_SendGoal_Response)()->data;
  }

  return &capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_SendGoal_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__rosidl_typesupport_introspection_c.h"
// already included above
// #include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__functions.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__init(message_memory);
}

void capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_fini_function(void * message_memory)
{
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_message_member_array[1] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_message_members = {
  "capella_ros_msg__action",  // message namespace
  "IntelligentCleanGarbage_GetResult_Request",  // message name
  1,  // number of fields
  sizeof(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request),
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_message_member_array,  // message members
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_message_type_support_handle = {
  0,
  &capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_GetResult_Request)() {
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  if (!capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_message_type_support_handle.typesupport_identifier) {
    capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__rosidl_typesupport_introspection_c.h"
// already included above
// #include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__functions.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.h"


// Include directives for member types
// Member `result`
// already included above
// #include "capella_ros_msg/action/intelligent_clean_garbage.h"
// Member `result`
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__init(message_memory);
}

void capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_fini_function(void * message_memory)
{
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_message_member_array[2] = {
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response, status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_message_members = {
  "capella_ros_msg__action",  // message namespace
  "IntelligentCleanGarbage_GetResult_Response",  // message name
  2,  // number of fields
  sizeof(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response),
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_message_member_array,  // message members
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_message_type_support_handle = {
  0,
  &capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_GetResult_Response)() {
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_Result)();
  if (!capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_message_type_support_handle.typesupport_identifier) {
    capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_service_members = {
  "capella_ros_msg__action",  // service namespace
  "IntelligentCleanGarbage_GetResult",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Request_message_type_support_handle,
  NULL  // response message
  // capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_Response_message_type_support_handle
};

static rosidl_service_type_support_t capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_service_type_support_handle = {
  0,
  &capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_GetResult_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_GetResult_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_GetResult)() {
  if (!capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_service_type_support_handle.typesupport_identifier) {
    capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_GetResult_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_GetResult_Response)()->data;
  }

  return &capella_ros_msg__action__detail__intelligent_clean_garbage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_GetResult_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__rosidl_typesupport_introspection_c.h"
// already included above
// #include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__functions.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `feedback`
// already included above
// #include "capella_ros_msg/action/intelligent_clean_garbage.h"
// Member `feedback`
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__init(message_memory);
}

void capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_fini_function(void * message_memory)
{
  capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "feedback",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage, feedback),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_message_members = {
  "capella_ros_msg__action",  // message namespace
  "IntelligentCleanGarbage_FeedbackMessage",  // message name
  2,  // number of fields
  sizeof(capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage),
  capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_message_member_array,  // message members
  capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_message_type_support_handle = {
  0,
  &capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_FeedbackMessage)() {
  capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, action, IntelligentCleanGarbage_Feedback)();
  if (!capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_message_type_support_handle.typesupport_identifier) {
    capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__rosidl_typesupport_introspection_c__IntelligentCleanGarbage_FeedbackMessage_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
