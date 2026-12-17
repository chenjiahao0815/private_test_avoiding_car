// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from capella_ros_msg:msg/Recognitions.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "capella_ros_msg/msg/detail/recognitions__struct.hpp"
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

void Recognitions_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) capella_ros_msg::msg::Recognitions(_init);
}

void Recognitions_fini_function(void * message_memory)
{
  auto typed_message = static_cast<capella_ros_msg::msg::Recognitions *>(message_memory);
  typed_message->~Recognitions();
}

size_t size_function__Recognitions__recognitions(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<capella_ros_msg::msg::SingleRecognition> *>(untyped_member);
  return member->size();
}

const void * get_const_function__Recognitions__recognitions(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<capella_ros_msg::msg::SingleRecognition> *>(untyped_member);
  return &member[index];
}

void * get_function__Recognitions__recognitions(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<capella_ros_msg::msg::SingleRecognition> *>(untyped_member);
  return &member[index];
}

void fetch_function__Recognitions__recognitions(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const capella_ros_msg::msg::SingleRecognition *>(
    get_const_function__Recognitions__recognitions(untyped_member, index));
  auto & value = *reinterpret_cast<capella_ros_msg::msg::SingleRecognition *>(untyped_value);
  value = item;
}

void assign_function__Recognitions__recognitions(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<capella_ros_msg::msg::SingleRecognition *>(
    get_function__Recognitions__recognitions(untyped_member, index));
  const auto & value = *reinterpret_cast<const capella_ros_msg::msg::SingleRecognition *>(untyped_value);
  item = value;
}

void resize_function__Recognitions__recognitions(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<capella_ros_msg::msg::SingleRecognition> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember Recognitions_message_member_array[1] = {
  {
    "recognitions",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<capella_ros_msg::msg::SingleRecognition>(),  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::msg::Recognitions, recognitions),  // bytes offset in struct
    nullptr,  // default value
    size_function__Recognitions__recognitions,  // size() function pointer
    get_const_function__Recognitions__recognitions,  // get_const(index) function pointer
    get_function__Recognitions__recognitions,  // get(index) function pointer
    fetch_function__Recognitions__recognitions,  // fetch(index, &value) function pointer
    assign_function__Recognitions__recognitions,  // assign(index, value) function pointer
    resize_function__Recognitions__recognitions  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers Recognitions_message_members = {
  "capella_ros_msg::msg",  // message namespace
  "Recognitions",  // message name
  1,  // number of fields
  sizeof(capella_ros_msg::msg::Recognitions),
  Recognitions_message_member_array,  // message members
  Recognitions_init_function,  // function to initialize message memory (memory has to be allocated)
  Recognitions_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t Recognitions_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &Recognitions_message_members,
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
get_message_type_support_handle<capella_ros_msg::msg::Recognitions>()
{
  return &::capella_ros_msg::msg::rosidl_typesupport_introspection_cpp::Recognitions_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_msg, msg, Recognitions)() {
  return &::capella_ros_msg::msg::rosidl_typesupport_introspection_cpp::Recognitions_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
