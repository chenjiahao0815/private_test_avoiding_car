// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from garage_utils_msgs:action/LookupVacantParkingSpace.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace garage_utils_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void LookupVacantParkingSpace_Goal_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) garage_utils_msgs::action::LookupVacantParkingSpace_Goal(_init);
}

void LookupVacantParkingSpace_Goal_fini_function(void * message_memory)
{
  auto typed_message = static_cast<garage_utils_msgs::action::LookupVacantParkingSpace_Goal *>(message_memory);
  typed_message->~LookupVacantParkingSpace_Goal();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember LookupVacantParkingSpace_Goal_message_member_array[1] = {
  {
    "timeout",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs::action::LookupVacantParkingSpace_Goal, timeout),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers LookupVacantParkingSpace_Goal_message_members = {
  "garage_utils_msgs::action",  // message namespace
  "LookupVacantParkingSpace_Goal",  // message name
  1,  // number of fields
  sizeof(garage_utils_msgs::action::LookupVacantParkingSpace_Goal),
  LookupVacantParkingSpace_Goal_message_member_array,  // message members
  LookupVacantParkingSpace_Goal_init_function,  // function to initialize message memory (memory has to be allocated)
  LookupVacantParkingSpace_Goal_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t LookupVacantParkingSpace_Goal_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &LookupVacantParkingSpace_Goal_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace garage_utils_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_Goal>()
{
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_Goal_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, garage_utils_msgs, action, LookupVacantParkingSpace_Goal)() {
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_Goal_message_type_support_handle;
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
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.hpp"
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

namespace garage_utils_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void LookupVacantParkingSpace_Result_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) garage_utils_msgs::action::LookupVacantParkingSpace_Result(_init);
}

void LookupVacantParkingSpace_Result_fini_function(void * message_memory)
{
  auto typed_message = static_cast<garage_utils_msgs::action::LookupVacantParkingSpace_Result *>(message_memory);
  typed_message->~LookupVacantParkingSpace_Result();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember LookupVacantParkingSpace_Result_message_member_array[1] = {
  {
    "pose",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<geometry_msgs::msg::PoseStamped>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs::action::LookupVacantParkingSpace_Result, pose),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers LookupVacantParkingSpace_Result_message_members = {
  "garage_utils_msgs::action",  // message namespace
  "LookupVacantParkingSpace_Result",  // message name
  1,  // number of fields
  sizeof(garage_utils_msgs::action::LookupVacantParkingSpace_Result),
  LookupVacantParkingSpace_Result_message_member_array,  // message members
  LookupVacantParkingSpace_Result_init_function,  // function to initialize message memory (memory has to be allocated)
  LookupVacantParkingSpace_Result_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t LookupVacantParkingSpace_Result_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &LookupVacantParkingSpace_Result_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace garage_utils_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_Result>()
{
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_Result_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, garage_utils_msgs, action, LookupVacantParkingSpace_Result)() {
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_Result_message_type_support_handle;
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
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.hpp"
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

namespace garage_utils_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void LookupVacantParkingSpace_Feedback_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) garage_utils_msgs::action::LookupVacantParkingSpace_Feedback(_init);
}

void LookupVacantParkingSpace_Feedback_fini_function(void * message_memory)
{
  auto typed_message = static_cast<garage_utils_msgs::action::LookupVacantParkingSpace_Feedback *>(message_memory);
  typed_message->~LookupVacantParkingSpace_Feedback();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember LookupVacantParkingSpace_Feedback_message_member_array[1] = {
  {
    "cost_time",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs::action::LookupVacantParkingSpace_Feedback, cost_time),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers LookupVacantParkingSpace_Feedback_message_members = {
  "garage_utils_msgs::action",  // message namespace
  "LookupVacantParkingSpace_Feedback",  // message name
  1,  // number of fields
  sizeof(garage_utils_msgs::action::LookupVacantParkingSpace_Feedback),
  LookupVacantParkingSpace_Feedback_message_member_array,  // message members
  LookupVacantParkingSpace_Feedback_init_function,  // function to initialize message memory (memory has to be allocated)
  LookupVacantParkingSpace_Feedback_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t LookupVacantParkingSpace_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &LookupVacantParkingSpace_Feedback_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace garage_utils_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_Feedback>()
{
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_Feedback_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, garage_utils_msgs, action, LookupVacantParkingSpace_Feedback)() {
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_Feedback_message_type_support_handle;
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
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.hpp"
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

namespace garage_utils_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void LookupVacantParkingSpace_SendGoal_Request_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request(_init);
}

void LookupVacantParkingSpace_SendGoal_Request_fini_function(void * message_memory)
{
  auto typed_message = static_cast<garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request *>(message_memory);
  typed_message->~LookupVacantParkingSpace_SendGoal_Request();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember LookupVacantParkingSpace_SendGoal_Request_message_member_array[2] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request, goal_id),  // bytes offset in struct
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
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_Goal>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request, goal),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers LookupVacantParkingSpace_SendGoal_Request_message_members = {
  "garage_utils_msgs::action",  // message namespace
  "LookupVacantParkingSpace_SendGoal_Request",  // message name
  2,  // number of fields
  sizeof(garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request),
  LookupVacantParkingSpace_SendGoal_Request_message_member_array,  // message members
  LookupVacantParkingSpace_SendGoal_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  LookupVacantParkingSpace_SendGoal_Request_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t LookupVacantParkingSpace_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &LookupVacantParkingSpace_SendGoal_Request_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace garage_utils_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request>()
{
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_SendGoal_Request_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, garage_utils_msgs, action, LookupVacantParkingSpace_SendGoal_Request)() {
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_SendGoal_Request_message_type_support_handle;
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
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.hpp"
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

namespace garage_utils_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void LookupVacantParkingSpace_SendGoal_Response_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response(_init);
}

void LookupVacantParkingSpace_SendGoal_Response_fini_function(void * message_memory)
{
  auto typed_message = static_cast<garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response *>(message_memory);
  typed_message->~LookupVacantParkingSpace_SendGoal_Response();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember LookupVacantParkingSpace_SendGoal_Response_message_member_array[2] = {
  {
    "accepted",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response, accepted),  // bytes offset in struct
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
    offsetof(garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response, stamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers LookupVacantParkingSpace_SendGoal_Response_message_members = {
  "garage_utils_msgs::action",  // message namespace
  "LookupVacantParkingSpace_SendGoal_Response",  // message name
  2,  // number of fields
  sizeof(garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response),
  LookupVacantParkingSpace_SendGoal_Response_message_member_array,  // message members
  LookupVacantParkingSpace_SendGoal_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  LookupVacantParkingSpace_SendGoal_Response_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t LookupVacantParkingSpace_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &LookupVacantParkingSpace_SendGoal_Response_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace garage_utils_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response>()
{
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_SendGoal_Response_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, garage_utils_msgs, action, LookupVacantParkingSpace_SendGoal_Response)() {
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_SendGoal_Response_message_type_support_handle;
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
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/service_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/service_type_support_decl.hpp"

namespace garage_utils_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

// this is intentionally not const to allow initialization later to prevent an initialization race
static ::rosidl_typesupport_introspection_cpp::ServiceMembers LookupVacantParkingSpace_SendGoal_service_members = {
  "garage_utils_msgs::action",  // service namespace
  "LookupVacantParkingSpace_SendGoal",  // service name
  // these two fields are initialized below on the first access
  // see get_service_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal>()
  nullptr,  // request message
  nullptr  // response message
};

static const rosidl_service_type_support_t LookupVacantParkingSpace_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &LookupVacantParkingSpace_SendGoal_service_members,
  get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace garage_utils_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal>()
{
  // get a handle to the value to be returned
  auto service_type_support =
    &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_SendGoal_service_type_support_handle;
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
        ::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request
      >()->data
      );
    // initialize the response_members_ with the static function from the external library
    service_members->response_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response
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
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, garage_utils_msgs, action, LookupVacantParkingSpace_SendGoal)() {
  return ::rosidl_typesupport_introspection_cpp::get_service_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal>();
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
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.hpp"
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

namespace garage_utils_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void LookupVacantParkingSpace_GetResult_Request_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Request(_init);
}

void LookupVacantParkingSpace_GetResult_Request_fini_function(void * message_memory)
{
  auto typed_message = static_cast<garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Request *>(message_memory);
  typed_message->~LookupVacantParkingSpace_GetResult_Request();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember LookupVacantParkingSpace_GetResult_Request_message_member_array[1] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Request, goal_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers LookupVacantParkingSpace_GetResult_Request_message_members = {
  "garage_utils_msgs::action",  // message namespace
  "LookupVacantParkingSpace_GetResult_Request",  // message name
  1,  // number of fields
  sizeof(garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Request),
  LookupVacantParkingSpace_GetResult_Request_message_member_array,  // message members
  LookupVacantParkingSpace_GetResult_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  LookupVacantParkingSpace_GetResult_Request_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t LookupVacantParkingSpace_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &LookupVacantParkingSpace_GetResult_Request_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace garage_utils_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Request>()
{
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_GetResult_Request_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, garage_utils_msgs, action, LookupVacantParkingSpace_GetResult_Request)() {
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_GetResult_Request_message_type_support_handle;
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
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.hpp"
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

namespace garage_utils_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void LookupVacantParkingSpace_GetResult_Response_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response(_init);
}

void LookupVacantParkingSpace_GetResult_Response_fini_function(void * message_memory)
{
  auto typed_message = static_cast<garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response *>(message_memory);
  typed_message->~LookupVacantParkingSpace_GetResult_Response();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember LookupVacantParkingSpace_GetResult_Response_message_member_array[2] = {
  {
    "status",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response, status),  // bytes offset in struct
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
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_Result>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response, result),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers LookupVacantParkingSpace_GetResult_Response_message_members = {
  "garage_utils_msgs::action",  // message namespace
  "LookupVacantParkingSpace_GetResult_Response",  // message name
  2,  // number of fields
  sizeof(garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response),
  LookupVacantParkingSpace_GetResult_Response_message_member_array,  // message members
  LookupVacantParkingSpace_GetResult_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  LookupVacantParkingSpace_GetResult_Response_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t LookupVacantParkingSpace_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &LookupVacantParkingSpace_GetResult_Response_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace garage_utils_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response>()
{
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_GetResult_Response_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, garage_utils_msgs, action, LookupVacantParkingSpace_GetResult_Response)() {
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_GetResult_Response_message_type_support_handle;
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
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/service_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/service_type_support_decl.hpp"

namespace garage_utils_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

// this is intentionally not const to allow initialization later to prevent an initialization race
static ::rosidl_typesupport_introspection_cpp::ServiceMembers LookupVacantParkingSpace_GetResult_service_members = {
  "garage_utils_msgs::action",  // service namespace
  "LookupVacantParkingSpace_GetResult",  // service name
  // these two fields are initialized below on the first access
  // see get_service_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_GetResult>()
  nullptr,  // request message
  nullptr  // response message
};

static const rosidl_service_type_support_t LookupVacantParkingSpace_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &LookupVacantParkingSpace_GetResult_service_members,
  get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace garage_utils_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_GetResult>()
{
  // get a handle to the value to be returned
  auto service_type_support =
    &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_GetResult_service_type_support_handle;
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
        ::garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Request
      >()->data
      );
    // initialize the response_members_ with the static function from the external library
    service_members->response_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response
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
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, garage_utils_msgs, action, LookupVacantParkingSpace_GetResult)() {
  return ::rosidl_typesupport_introspection_cpp::get_service_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_GetResult>();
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
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.hpp"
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

namespace garage_utils_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void LookupVacantParkingSpace_FeedbackMessage_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) garage_utils_msgs::action::LookupVacantParkingSpace_FeedbackMessage(_init);
}

void LookupVacantParkingSpace_FeedbackMessage_fini_function(void * message_memory)
{
  auto typed_message = static_cast<garage_utils_msgs::action::LookupVacantParkingSpace_FeedbackMessage *>(message_memory);
  typed_message->~LookupVacantParkingSpace_FeedbackMessage();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember LookupVacantParkingSpace_FeedbackMessage_message_member_array[2] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs::action::LookupVacantParkingSpace_FeedbackMessage, goal_id),  // bytes offset in struct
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
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_Feedback>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(garage_utils_msgs::action::LookupVacantParkingSpace_FeedbackMessage, feedback),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers LookupVacantParkingSpace_FeedbackMessage_message_members = {
  "garage_utils_msgs::action",  // message namespace
  "LookupVacantParkingSpace_FeedbackMessage",  // message name
  2,  // number of fields
  sizeof(garage_utils_msgs::action::LookupVacantParkingSpace_FeedbackMessage),
  LookupVacantParkingSpace_FeedbackMessage_message_member_array,  // message members
  LookupVacantParkingSpace_FeedbackMessage_init_function,  // function to initialize message memory (memory has to be allocated)
  LookupVacantParkingSpace_FeedbackMessage_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t LookupVacantParkingSpace_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &LookupVacantParkingSpace_FeedbackMessage_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace garage_utils_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<garage_utils_msgs::action::LookupVacantParkingSpace_FeedbackMessage>()
{
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_FeedbackMessage_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, garage_utils_msgs, action, LookupVacantParkingSpace_FeedbackMessage)() {
  return &::garage_utils_msgs::action::rosidl_typesupport_introspection_cpp::LookupVacantParkingSpace_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
