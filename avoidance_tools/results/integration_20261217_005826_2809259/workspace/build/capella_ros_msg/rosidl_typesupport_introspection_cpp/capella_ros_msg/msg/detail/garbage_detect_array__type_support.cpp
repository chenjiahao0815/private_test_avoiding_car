// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from capella_ros_msg:msg/GarbageDetectArray.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "capella_ros_msg/msg/detail/garbage_detect_array__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace capella_ros_msg
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void GarbageDetectArray_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) capella_ros_msg::msg::GarbageDetectArray(_init);
}

void GarbageDetectArray_fini_function(void * message_memory)
{
  auto typed_message = static_cast<capella_ros_msg::msg::GarbageDetectArray *>(message_memory);
  typed_message->~GarbageDetectArray();
}

size_t size_function__GarbageDetectArray__garbages(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<capella_ros_msg::msg::GarbageDetectSingle> *>(untyped_member);
  return member->size();
}

const void * get_const_function__GarbageDetectArray__garbages(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<capella_ros_msg::msg::GarbageDetectSingle> *>(untyped_member);
  return &member[index];
}

void * get_function__GarbageDetectArray__garbages(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<capella_ros_msg::msg::GarbageDetectSingle> *>(untyped_member);
  return &member[index];
}

void fetch_function__GarbageDetectArray__garbages(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const capella_ros_msg::msg::GarbageDetectSingle *>(
    get_const_function__GarbageDetectArray__garbages(untyped_member, index));
  auto & value = *reinterpret_cast<capella_ros_msg::msg::GarbageDetectSingle *>(untyped_value);
  value = item;
}

void assign_function__GarbageDetectArray__garbages(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<capella_ros_msg::msg::GarbageDetectSingle *>(
    get_function__GarbageDetectArray__garbages(untyped_member, index));
  const auto & value = *reinterpret_cast<const capella_ros_msg::msg::GarbageDetectSingle *>(untyped_value);
  item = value;
}

void resize_function__GarbageDetectArray__garbages(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<capella_ros_msg::msg::GarbageDetectSingle> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember GarbageDetectArray_message_member_array[2] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::msg::GarbageDetectArray, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "garbages",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<capella_ros_msg::msg::GarbageDetectSingle>(),  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::msg::GarbageDetectArray, garbages),  // bytes offset in struct
    nullptr,  // default value
    size_function__GarbageDetectArray__garbages,  // size() function pointer
    get_const_function__GarbageDetectArray__garbages,  // get_const(index) function pointer
    get_function__GarbageDetectArray__garbages,  // get(index) function pointer
    fetch_function__GarbageDetectArray__garbages,  // fetch(index, &value) function pointer
    assign_function__GarbageDetectArray__garbages,  // assign(index, value) function pointer
    resize_function__GarbageDetectArray__garbages  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers GarbageDetectArray_message_members = {
  "capella_ros_msg::msg",  // message namespace
  "GarbageDetectArray",  // message name
  2,  // number of fields
  sizeof(capella_ros_msg::msg::GarbageDetectArray),
  GarbageDetectArray_message_member_array,  // message members
  GarbageDetectArray_init_function,  // function to initialize message memory (memory has to be allocated)
  GarbageDetectArray_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t GarbageDetectArray_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &GarbageDetectArray_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace capella_ros_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<capella_ros_msg::msg::GarbageDetectArray>()
{
  return &::capella_ros_msg::msg::rosidl_typesupport_introspection_cpp::GarbageDetectArray_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_msg, msg, GarbageDetectArray)() {
  return &::capella_ros_msg::msg::rosidl_typesupport_introspection_cpp::GarbageDetectArray_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
