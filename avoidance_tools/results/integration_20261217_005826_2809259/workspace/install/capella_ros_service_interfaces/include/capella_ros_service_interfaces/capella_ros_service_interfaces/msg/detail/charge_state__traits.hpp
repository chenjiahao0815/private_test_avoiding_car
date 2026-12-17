// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_service_interfaces:msg/ChargeState.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__CHARGE_STATE__TRAITS_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__CHARGE_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_service_interfaces/msg/detail/charge_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace capella_ros_service_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const ChargeState & msg,
  std::ostream & out)
{
  out << "{";
  // member: pid
  {
    out << "pid: ";
    rosidl_generator_traits::value_to_yaml(msg.pid, out);
    out << ", ";
  }

  // member: has_contact
  {
    out << "has_contact: ";
    rosidl_generator_traits::value_to_yaml(msg.has_contact, out);
    out << ", ";
  }

  // member: is_charging
  {
    out << "is_charging: ";
    rosidl_generator_traits::value_to_yaml(msg.is_charging, out);
    out << ", ";
  }

  // member: is_docking
  {
    out << "is_docking: ";
    rosidl_generator_traits::value_to_yaml(msg.is_docking, out);
    out << ", ";
  }

  // member: is_waterflooding
  {
    out << "is_waterflooding: ";
    rosidl_generator_traits::value_to_yaml(msg.is_waterflooding, out);
    out << ", ";
  }

  // member: water_mode
  {
    out << "water_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.water_mode, out);
    out << ", ";
  }

  // member: manual_enable_stu
  {
    out << "manual_enable_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.manual_enable_stu, out);
    out << ", ";
  }

  // member: fault_stu
  {
    out << "fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.fault_stu, out);
    out << ", ";
  }

  // member: left_dis_sensor
  {
    out << "left_dis_sensor: ";
    rosidl_generator_traits::value_to_yaml(msg.left_dis_sensor, out);
    out << ", ";
  }

  // member: right_dis_sensor
  {
    out << "right_dis_sensor: ";
    rosidl_generator_traits::value_to_yaml(msg.right_dis_sensor, out);
    out << ", ";
  }

  // member: switch_stu
  {
    out << "switch_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.switch_stu, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ChargeState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: pid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pid: ";
    rosidl_generator_traits::value_to_yaml(msg.pid, out);
    out << "\n";
  }

  // member: has_contact
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "has_contact: ";
    rosidl_generator_traits::value_to_yaml(msg.has_contact, out);
    out << "\n";
  }

  // member: is_charging
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_charging: ";
    rosidl_generator_traits::value_to_yaml(msg.is_charging, out);
    out << "\n";
  }

  // member: is_docking
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_docking: ";
    rosidl_generator_traits::value_to_yaml(msg.is_docking, out);
    out << "\n";
  }

  // member: is_waterflooding
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_waterflooding: ";
    rosidl_generator_traits::value_to_yaml(msg.is_waterflooding, out);
    out << "\n";
  }

  // member: water_mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "water_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.water_mode, out);
    out << "\n";
  }

  // member: manual_enable_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "manual_enable_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.manual_enable_stu, out);
    out << "\n";
  }

  // member: fault_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.fault_stu, out);
    out << "\n";
  }

  // member: left_dis_sensor
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_dis_sensor: ";
    rosidl_generator_traits::value_to_yaml(msg.left_dis_sensor, out);
    out << "\n";
  }

  // member: right_dis_sensor
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_dis_sensor: ";
    rosidl_generator_traits::value_to_yaml(msg.right_dis_sensor, out);
    out << "\n";
  }

  // member: switch_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "switch_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.switch_stu, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ChargeState & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace capella_ros_service_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_service_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_service_interfaces::msg::ChargeState & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_service_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_service_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_service_interfaces::msg::ChargeState & msg)
{
  return capella_ros_service_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_service_interfaces::msg::ChargeState>()
{
  return "capella_ros_service_interfaces::msg::ChargeState";
}

template<>
inline const char * name<capella_ros_service_interfaces::msg::ChargeState>()
{
  return "capella_ros_service_interfaces/msg/ChargeState";
}

template<>
struct has_fixed_size<capella_ros_service_interfaces::msg::ChargeState>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_service_interfaces::msg::ChargeState>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_service_interfaces::msg::ChargeState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__CHARGE_STATE__TRAITS_HPP_
