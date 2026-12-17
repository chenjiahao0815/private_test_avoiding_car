// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from capella_ros_msg:action/IntelligentCleanGarbage.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace capella_ros_msg
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void IntelligentCleanGarbage_Goal_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) capella_ros_msg::action::IntelligentCleanGarbage_Goal(_init);
}

void IntelligentCleanGarbage_Goal_fini_function(void * message_memory)
{
  auto typed_message = static_cast<capella_ros_msg::action::IntelligentCleanGarbage_Goal *>(message_memory);
  typed_message->~IntelligentCleanGarbage_Goal();
}

size_t size_function__IntelligentCleanGarbage_Goal__garbages(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<capella_ros_msg::msg::GarbageDetectSingle> *>(untyped_member);
  return member->size();
}

const void * get_const_function__IntelligentCleanGarbage_Goal__garbages(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<capella_ros_msg::msg::GarbageDetectSingle> *>(untyped_member);
  return &member[index];
}

void * get_function__IntelligentCleanGarbage_Goal__garbages(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<capella_ros_msg::msg::GarbageDetectSingle> *>(untyped_member);
  return &member[index];
}

void fetch_function__IntelligentCleanGarbage_Goal__garbages(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const capella_ros_msg::msg::GarbageDetectSingle *>(
    get_const_function__IntelligentCleanGarbage_Goal__garbages(untyped_member, index));
  auto & value = *reinterpret_cast<capella_ros_msg::msg::GarbageDetectSingle *>(untyped_value);
  value = item;
}

void assign_function__IntelligentCleanGarbage_Goal__garbages(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<capella_ros_msg::msg::GarbageDetectSingle *>(
    get_function__IntelligentCleanGarbage_Goal__garbages(untyped_member, index));
  const auto & value = *reinterpret_cast<const capella_ros_msg::msg::GarbageDetectSingle *>(untyped_value);
  item = value;
}

void resize_function__IntelligentCleanGarbage_Goal__garbages(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<capella_ros_msg::msg::GarbageDetectSingle> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember IntelligentCleanGarbage_Goal_message_member_array[1] = {
  {
    "garbages",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<capella_ros_msg::msg::GarbageDetectSingle>(),  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::action::IntelligentCleanGarbage_Goal, garbages),  // bytes offset in struct
    nullptr,  // default value
    size_function__IntelligentCleanGarbage_Goal__garbages,  // size() function pointer
    get_const_function__IntelligentCleanGarbage_Goal__garbages,  // get_const(index) function pointer
    get_function__IntelligentCleanGarbage_Goal__garbages,  // get(index) function pointer
    fetch_function__IntelligentCleanGarbage_Goal__garbages,  // fetch(index, &value) function pointer
    assign_function__IntelligentCleanGarbage_Goal__garbages,  // assign(index, value) function pointer
    resize_function__IntelligentCleanGarbage_Goal__garbages  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers IntelligentCleanGarbage_Goal_message_members = {
  "capella_ros_msg::action",  // message namespace
  "IntelligentCleanGarbage_Goal",  // message name
  1,  // number of fields
  sizeof(capella_ros_msg::action::IntelligentCleanGarbage_Goal),
  IntelligentCleanGarbage_Goal_message_member_array,  // message members
  IntelligentCleanGarbage_Goal_init_function,  // function to initialize message memory (memory has to be allocated)
  IntelligentCleanGarbage_Goal_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t IntelligentCleanGarbage_Goal_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &IntelligentCleanGarbage_Goal_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace capella_ros_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_Goal>()
{
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_Goal_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_msg, action, IntelligentCleanGarbage_Goal)() {
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_Goal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace capella_ros_msg
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void IntelligentCleanGarbage_Result_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) capella_ros_msg::action::IntelligentCleanGarbage_Result(_init);
}

void IntelligentCleanGarbage_Result_fini_function(void * message_memory)
{
  auto typed_message = static_cast<capella_ros_msg::action::IntelligentCleanGarbage_Result *>(message_memory);
  typed_message->~IntelligentCleanGarbage_Result();
}

size_t size_function__IntelligentCleanGarbage_Result__unclean_garbages(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<capella_ros_msg::msg::GarbageDetectSingle> *>(untyped_member);
  return member->size();
}

const void * get_const_function__IntelligentCleanGarbage_Result__unclean_garbages(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<capella_ros_msg::msg::GarbageDetectSingle> *>(untyped_member);
  return &member[index];
}

void * get_function__IntelligentCleanGarbage_Result__unclean_garbages(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<capella_ros_msg::msg::GarbageDetectSingle> *>(untyped_member);
  return &member[index];
}

void fetch_function__IntelligentCleanGarbage_Result__unclean_garbages(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const capella_ros_msg::msg::GarbageDetectSingle *>(
    get_const_function__IntelligentCleanGarbage_Result__unclean_garbages(untyped_member, index));
  auto & value = *reinterpret_cast<capella_ros_msg::msg::GarbageDetectSingle *>(untyped_value);
  value = item;
}

void assign_function__IntelligentCleanGarbage_Result__unclean_garbages(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<capella_ros_msg::msg::GarbageDetectSingle *>(
    get_function__IntelligentCleanGarbage_Result__unclean_garbages(untyped_member, index));
  const auto & value = *reinterpret_cast<const capella_ros_msg::msg::GarbageDetectSingle *>(untyped_value);
  item = value;
}

void resize_function__IntelligentCleanGarbage_Result__unclean_garbages(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<capella_ros_msg::msg::GarbageDetectSingle> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember IntelligentCleanGarbage_Result_message_member_array[1] = {
  {
    "unclean_garbages",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<capella_ros_msg::msg::GarbageDetectSingle>(),  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::action::IntelligentCleanGarbage_Result, unclean_garbages),  // bytes offset in struct
    nullptr,  // default value
    size_function__IntelligentCleanGarbage_Result__unclean_garbages,  // size() function pointer
    get_const_function__IntelligentCleanGarbage_Result__unclean_garbages,  // get_const(index) function pointer
    get_function__IntelligentCleanGarbage_Result__unclean_garbages,  // get(index) function pointer
    fetch_function__IntelligentCleanGarbage_Result__unclean_garbages,  // fetch(index, &value) function pointer
    assign_function__IntelligentCleanGarbage_Result__unclean_garbages,  // assign(index, value) function pointer
    resize_function__IntelligentCleanGarbage_Result__unclean_garbages  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers IntelligentCleanGarbage_Result_message_members = {
  "capella_ros_msg::action",  // message namespace
  "IntelligentCleanGarbage_Result",  // message name
  1,  // number of fields
  sizeof(capella_ros_msg::action::IntelligentCleanGarbage_Result),
  IntelligentCleanGarbage_Result_message_member_array,  // message members
  IntelligentCleanGarbage_Result_init_function,  // function to initialize message memory (memory has to be allocated)
  IntelligentCleanGarbage_Result_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t IntelligentCleanGarbage_Result_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &IntelligentCleanGarbage_Result_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace capella_ros_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_Result>()
{
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_Result_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_msg, action, IntelligentCleanGarbage_Result)() {
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_Result_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace capella_ros_msg
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void IntelligentCleanGarbage_Feedback_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) capella_ros_msg::action::IntelligentCleanGarbage_Feedback(_init);
}

void IntelligentCleanGarbage_Feedback_fini_function(void * message_memory)
{
  auto typed_message = static_cast<capella_ros_msg::action::IntelligentCleanGarbage_Feedback *>(message_memory);
  typed_message->~IntelligentCleanGarbage_Feedback();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember IntelligentCleanGarbage_Feedback_message_member_array[1] = {
  {
    "structure_needs_at_least_one_member",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::action::IntelligentCleanGarbage_Feedback, structure_needs_at_least_one_member),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers IntelligentCleanGarbage_Feedback_message_members = {
  "capella_ros_msg::action",  // message namespace
  "IntelligentCleanGarbage_Feedback",  // message name
  1,  // number of fields
  sizeof(capella_ros_msg::action::IntelligentCleanGarbage_Feedback),
  IntelligentCleanGarbage_Feedback_message_member_array,  // message members
  IntelligentCleanGarbage_Feedback_init_function,  // function to initialize message memory (memory has to be allocated)
  IntelligentCleanGarbage_Feedback_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t IntelligentCleanGarbage_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &IntelligentCleanGarbage_Feedback_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace capella_ros_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_Feedback>()
{
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_Feedback_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_msg, action, IntelligentCleanGarbage_Feedback)() {
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace capella_ros_msg
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void IntelligentCleanGarbage_SendGoal_Request_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Request(_init);
}

void IntelligentCleanGarbage_SendGoal_Request_fini_function(void * message_memory)
{
  auto typed_message = static_cast<capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Request *>(message_memory);
  typed_message->~IntelligentCleanGarbage_SendGoal_Request();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember IntelligentCleanGarbage_SendGoal_Request_message_member_array[2] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Request, goal_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "goal",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_Goal>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Request, goal),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers IntelligentCleanGarbage_SendGoal_Request_message_members = {
  "capella_ros_msg::action",  // message namespace
  "IntelligentCleanGarbage_SendGoal_Request",  // message name
  2,  // number of fields
  sizeof(capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Request),
  IntelligentCleanGarbage_SendGoal_Request_message_member_array,  // message members
  IntelligentCleanGarbage_SendGoal_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  IntelligentCleanGarbage_SendGoal_Request_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t IntelligentCleanGarbage_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &IntelligentCleanGarbage_SendGoal_Request_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace capella_ros_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Request>()
{
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_SendGoal_Request_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_msg, action, IntelligentCleanGarbage_SendGoal_Request)() {
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace capella_ros_msg
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void IntelligentCleanGarbage_SendGoal_Response_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Response(_init);
}

void IntelligentCleanGarbage_SendGoal_Response_fini_function(void * message_memory)
{
  auto typed_message = static_cast<capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Response *>(message_memory);
  typed_message->~IntelligentCleanGarbage_SendGoal_Response();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember IntelligentCleanGarbage_SendGoal_Response_message_member_array[2] = {
  {
    "accepted",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Response, accepted),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "stamp",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<builtin_interfaces::msg::Time>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Response, stamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers IntelligentCleanGarbage_SendGoal_Response_message_members = {
  "capella_ros_msg::action",  // message namespace
  "IntelligentCleanGarbage_SendGoal_Response",  // message name
  2,  // number of fields
  sizeof(capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Response),
  IntelligentCleanGarbage_SendGoal_Response_message_member_array,  // message members
  IntelligentCleanGarbage_SendGoal_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  IntelligentCleanGarbage_SendGoal_Response_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t IntelligentCleanGarbage_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &IntelligentCleanGarbage_SendGoal_Response_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace capella_ros_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Response>()
{
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_SendGoal_Response_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_msg, action, IntelligentCleanGarbage_SendGoal_Response)() {
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/service_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/service_type_support_decl.hpp"

namespace capella_ros_msg
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

// this is intentionally not const to allow initialization later to prevent an initialization race
static ::rosidl_typesupport_introspection_cpp::ServiceMembers IntelligentCleanGarbage_SendGoal_service_members = {
  "capella_ros_msg::action",  // service namespace
  "IntelligentCleanGarbage_SendGoal",  // service name
  // these two fields are initialized below on the first access
  // see get_service_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_SendGoal>()
  nullptr,  // request message
  nullptr  // response message
};

static const rosidl_service_type_support_t IntelligentCleanGarbage_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &IntelligentCleanGarbage_SendGoal_service_members,
  get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace capella_ros_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_SendGoal>()
{
  // get a handle to the value to be returned
  auto service_type_support =
    &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_SendGoal_service_type_support_handle;
  // get a non-const and properly typed version of the data void *
  auto service_members = const_cast<::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
    static_cast<const ::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
      service_type_support->data));
  // make sure that both the request_members_ and the response_members_ are initialized
  // if they are not, initialize them
  if (
    service_members->request_members_ == nullptr ||
    service_members->response_members_ == nullptr)
  {
    // initialize the request_members_ with the static function from the external library
    service_members->request_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Request
      >()->data
      );
    // initialize the response_members_ with the static function from the external library
    service_members->response_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::capella_ros_msg::action::IntelligentCleanGarbage_SendGoal_Response
      >()->data
      );
  }
  // finally return the properly initialized service_type_support handle
  return service_type_support;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_msg, action, IntelligentCleanGarbage_SendGoal)() {
  return ::rosidl_typesupport_introspection_cpp::get_service_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace capella_ros_msg
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void IntelligentCleanGarbage_GetResult_Request_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) capella_ros_msg::action::IntelligentCleanGarbage_GetResult_Request(_init);
}

void IntelligentCleanGarbage_GetResult_Request_fini_function(void * message_memory)
{
  auto typed_message = static_cast<capella_ros_msg::action::IntelligentCleanGarbage_GetResult_Request *>(message_memory);
  typed_message->~IntelligentCleanGarbage_GetResult_Request();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember IntelligentCleanGarbage_GetResult_Request_message_member_array[1] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::action::IntelligentCleanGarbage_GetResult_Request, goal_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers IntelligentCleanGarbage_GetResult_Request_message_members = {
  "capella_ros_msg::action",  // message namespace
  "IntelligentCleanGarbage_GetResult_Request",  // message name
  1,  // number of fields
  sizeof(capella_ros_msg::action::IntelligentCleanGarbage_GetResult_Request),
  IntelligentCleanGarbage_GetResult_Request_message_member_array,  // message members
  IntelligentCleanGarbage_GetResult_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  IntelligentCleanGarbage_GetResult_Request_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t IntelligentCleanGarbage_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &IntelligentCleanGarbage_GetResult_Request_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace capella_ros_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_GetResult_Request>()
{
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_GetResult_Request_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_msg, action, IntelligentCleanGarbage_GetResult_Request)() {
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace capella_ros_msg
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void IntelligentCleanGarbage_GetResult_Response_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) capella_ros_msg::action::IntelligentCleanGarbage_GetResult_Response(_init);
}

void IntelligentCleanGarbage_GetResult_Response_fini_function(void * message_memory)
{
  auto typed_message = static_cast<capella_ros_msg::action::IntelligentCleanGarbage_GetResult_Response *>(message_memory);
  typed_message->~IntelligentCleanGarbage_GetResult_Response();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember IntelligentCleanGarbage_GetResult_Response_message_member_array[2] = {
  {
    "status",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::action::IntelligentCleanGarbage_GetResult_Response, status),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "result",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_Result>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::action::IntelligentCleanGarbage_GetResult_Response, result),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers IntelligentCleanGarbage_GetResult_Response_message_members = {
  "capella_ros_msg::action",  // message namespace
  "IntelligentCleanGarbage_GetResult_Response",  // message name
  2,  // number of fields
  sizeof(capella_ros_msg::action::IntelligentCleanGarbage_GetResult_Response),
  IntelligentCleanGarbage_GetResult_Response_message_member_array,  // message members
  IntelligentCleanGarbage_GetResult_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  IntelligentCleanGarbage_GetResult_Response_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t IntelligentCleanGarbage_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &IntelligentCleanGarbage_GetResult_Response_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace capella_ros_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_GetResult_Response>()
{
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_GetResult_Response_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_msg, action, IntelligentCleanGarbage_GetResult_Response)() {
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/service_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/service_type_support_decl.hpp"

namespace capella_ros_msg
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

// this is intentionally not const to allow initialization later to prevent an initialization race
static ::rosidl_typesupport_introspection_cpp::ServiceMembers IntelligentCleanGarbage_GetResult_service_members = {
  "capella_ros_msg::action",  // service namespace
  "IntelligentCleanGarbage_GetResult",  // service name
  // these two fields are initialized below on the first access
  // see get_service_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_GetResult>()
  nullptr,  // request message
  nullptr  // response message
};

static const rosidl_service_type_support_t IntelligentCleanGarbage_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &IntelligentCleanGarbage_GetResult_service_members,
  get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace capella_ros_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_GetResult>()
{
  // get a handle to the value to be returned
  auto service_type_support =
    &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_GetResult_service_type_support_handle;
  // get a non-const and properly typed version of the data void *
  auto service_members = const_cast<::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
    static_cast<const ::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
      service_type_support->data));
  // make sure that both the request_members_ and the response_members_ are initialized
  // if they are not, initialize them
  if (
    service_members->request_members_ == nullptr ||
    service_members->response_members_ == nullptr)
  {
    // initialize the request_members_ with the static function from the external library
    service_members->request_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::capella_ros_msg::action::IntelligentCleanGarbage_GetResult_Request
      >()->data
      );
    // initialize the response_members_ with the static function from the external library
    service_members->response_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::capella_ros_msg::action::IntelligentCleanGarbage_GetResult_Response
      >()->data
      );
  }
  // finally return the properly initialized service_type_support handle
  return service_type_support;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_msg, action, IntelligentCleanGarbage_GetResult)() {
  return ::rosidl_typesupport_introspection_cpp::get_service_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace capella_ros_msg
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void IntelligentCleanGarbage_FeedbackMessage_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) capella_ros_msg::action::IntelligentCleanGarbage_FeedbackMessage(_init);
}

void IntelligentCleanGarbage_FeedbackMessage_fini_function(void * message_memory)
{
  auto typed_message = static_cast<capella_ros_msg::action::IntelligentCleanGarbage_FeedbackMessage *>(message_memory);
  typed_message->~IntelligentCleanGarbage_FeedbackMessage();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember IntelligentCleanGarbage_FeedbackMessage_message_member_array[2] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::action::IntelligentCleanGarbage_FeedbackMessage, goal_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "feedback",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_Feedback>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::action::IntelligentCleanGarbage_FeedbackMessage, feedback),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers IntelligentCleanGarbage_FeedbackMessage_message_members = {
  "capella_ros_msg::action",  // message namespace
  "IntelligentCleanGarbage_FeedbackMessage",  // message name
  2,  // number of fields
  sizeof(capella_ros_msg::action::IntelligentCleanGarbage_FeedbackMessage),
  IntelligentCleanGarbage_FeedbackMessage_message_member_array,  // message members
  IntelligentCleanGarbage_FeedbackMessage_init_function,  // function to initialize message memory (memory has to be allocated)
  IntelligentCleanGarbage_FeedbackMessage_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t IntelligentCleanGarbage_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &IntelligentCleanGarbage_FeedbackMessage_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace capella_ros_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<capella_ros_msg::action::IntelligentCleanGarbage_FeedbackMessage>()
{
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_FeedbackMessage_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_msg, action, IntelligentCleanGarbage_FeedbackMessage)() {
  return &::capella_ros_msg::action::rosidl_typesupport_introspection_cpp::IntelligentCleanGarbage_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
