// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from capella_ros_msg:msg/TrackPersonBoxes.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "capella_ros_msg/msg/detail/track_person_boxes__struct.hpp"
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

void TrackPersonBoxes_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) capella_ros_msg::msg::TrackPersonBoxes(_init);
}

void TrackPersonBoxes_fini_function(void * message_memory)
{
  auto typed_message = static_cast<capella_ros_msg::msg::TrackPersonBoxes *>(message_memory);
  typed_message->~TrackPersonBoxes();
}

size_t size_function__TrackPersonBoxes__boxes(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<capella_ros_msg::msg::TrackPersonBox> *>(untyped_member);
  return member->size();
}

const void * get_const_function__TrackPersonBoxes__boxes(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<capella_ros_msg::msg::TrackPersonBox> *>(untyped_member);
  return &member[index];
}

void * get_function__TrackPersonBoxes__boxes(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<capella_ros_msg::msg::TrackPersonBox> *>(untyped_member);
  return &member[index];
}

void fetch_function__TrackPersonBoxes__boxes(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const capella_ros_msg::msg::TrackPersonBox *>(
    get_const_function__TrackPersonBoxes__boxes(untyped_member, index));
  auto & value = *reinterpret_cast<capella_ros_msg::msg::TrackPersonBox *>(untyped_value);
  value = item;
}

void assign_function__TrackPersonBoxes__boxes(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<capella_ros_msg::msg::TrackPersonBox *>(
    get_function__TrackPersonBoxes__boxes(untyped_member, index));
  const auto & value = *reinterpret_cast<const capella_ros_msg::msg::TrackPersonBox *>(untyped_value);
  item = value;
}

void resize_function__TrackPersonBoxes__boxes(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<capella_ros_msg::msg::TrackPersonBox> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TrackPersonBoxes_message_member_array[2] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::msg::TrackPersonBoxes, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "boxes",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<capella_ros_msg::msg::TrackPersonBox>(),  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg::msg::TrackPersonBoxes, boxes),  // bytes offset in struct
    nullptr,  // default value
    size_function__TrackPersonBoxes__boxes,  // size() function pointer
    get_const_function__TrackPersonBoxes__boxes,  // get_const(index) function pointer
    get_function__TrackPersonBoxes__boxes,  // get(index) function pointer
    fetch_function__TrackPersonBoxes__boxes,  // fetch(index, &value) function pointer
    assign_function__TrackPersonBoxes__boxes,  // assign(index, value) function pointer
    resize_function__TrackPersonBoxes__boxes  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TrackPersonBoxes_message_members = {
  "capella_ros_msg::msg",  // message namespace
  "TrackPersonBoxes",  // message name
  2,  // number of fields
  sizeof(capella_ros_msg::msg::TrackPersonBoxes),
  TrackPersonBoxes_message_member_array,  // message members
  TrackPersonBoxes_init_function,  // function to initialize message memory (memory has to be allocated)
  TrackPersonBoxes_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TrackPersonBoxes_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TrackPersonBoxes_message_members,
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
get_message_type_support_handle<capella_ros_msg::msg::TrackPersonBoxes>()
{
  return &::capella_ros_msg::msg::rosidl_typesupport_introspection_cpp::TrackPersonBoxes_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_msg, msg, TrackPersonBoxes)() {
  return &::capella_ros_msg::msg::rosidl_typesupport_introspection_cpp::TrackPersonBoxes_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
