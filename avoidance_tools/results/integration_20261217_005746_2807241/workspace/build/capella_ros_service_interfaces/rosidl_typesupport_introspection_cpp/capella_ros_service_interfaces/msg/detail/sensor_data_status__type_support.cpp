// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from capella_ros_service_interfaces:msg/SensorDataStatus.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "capella_ros_service_interfaces/msg/detail/sensor_data_status__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace capella_ros_service_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void SensorDataStatus_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) capella_ros_service_interfaces::msg::SensorDataStatus(_init);
}

void SensorDataStatus_fini_function(void * message_memory)
{
  auto typed_message = static_cast<capella_ros_service_interfaces::msg::SensorDataStatus *>(message_memory);
  typed_message->~SensorDataStatus();
}

size_t size_function__SensorDataStatus__sensor_data_status(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__SensorDataStatus__sensor_data_status(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void * get_function__SensorDataStatus__sensor_data_status(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__SensorDataStatus__sensor_data_status(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint8_t *>(
    get_const_function__SensorDataStatus__sensor_data_status(untyped_member, index));
  auto & value = *reinterpret_cast<uint8_t *>(untyped_value);
  value = item;
}

void assign_function__SensorDataStatus__sensor_data_status(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint8_t *>(
    get_function__SensorDataStatus__sensor_data_status(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint8_t *>(untyped_value);
  item = value;
}

void resize_function__SensorDataStatus__sensor_data_status(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember SensorDataStatus_message_member_array[1] = {
  {
    "sensor_data_status",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_service_interfaces::msg::SensorDataStatus, sensor_data_status),  // bytes offset in struct
    nullptr,  // default value
    size_function__SensorDataStatus__sensor_data_status,  // size() function pointer
    get_const_function__SensorDataStatus__sensor_data_status,  // get_const(index) function pointer
    get_function__SensorDataStatus__sensor_data_status,  // get(index) function pointer
    fetch_function__SensorDataStatus__sensor_data_status,  // fetch(index, &value) function pointer
    assign_function__SensorDataStatus__sensor_data_status,  // assign(index, value) function pointer
    resize_function__SensorDataStatus__sensor_data_status  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers SensorDataStatus_message_members = {
  "capella_ros_service_interfaces::msg",  // message namespace
  "SensorDataStatus",  // message name
  1,  // number of fields
  sizeof(capella_ros_service_interfaces::msg::SensorDataStatus),
  SensorDataStatus_message_member_array,  // message members
  SensorDataStatus_init_function,  // function to initialize message memory (memory has to be allocated)
  SensorDataStatus_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t SensorDataStatus_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &SensorDataStatus_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace capella_ros_service_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<capella_ros_service_interfaces::msg::SensorDataStatus>()
{
  return &::capella_ros_service_interfaces::msg::rosidl_typesupport_introspection_cpp::SensorDataStatus_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_service_interfaces, msg, SensorDataStatus)() {
  return &::capella_ros_service_interfaces::msg::rosidl_typesupport_introspection_cpp::SensorDataStatus_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
