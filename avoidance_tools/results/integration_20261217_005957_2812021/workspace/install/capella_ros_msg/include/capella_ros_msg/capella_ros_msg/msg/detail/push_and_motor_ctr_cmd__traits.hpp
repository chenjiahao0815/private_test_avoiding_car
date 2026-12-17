// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/PushAndMotorCtrCmd.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PUSH_AND_MOTOR_CTR_CMD__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PUSH_AND_MOTOR_CTR_CMD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/push_and_motor_ctr_cmd__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const PushAndMotorCtrCmd & msg,
  std::ostream & out)
{
  out << "{";
  // member: pushrod_ctr_cmd
  {
    out << "pushrod_ctr_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.pushrod_ctr_cmd, out);
    out << ", ";
  }

  // member: motor_ctr_speed
  {
    out << "motor_ctr_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_ctr_speed, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const PushAndMotorCtrCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: pushrod_ctr_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pushrod_ctr_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.pushrod_ctr_cmd, out);
    out << "\n";
  }

  // member: motor_ctr_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor_ctr_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_ctr_speed, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PushAndMotorCtrCmd & msg, bool use_flow_style = false)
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

}  // namespace capella_ros_msg

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_msg::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_msg::msg::PushAndMotorCtrCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::PushAndMotorCtrCmd & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::PushAndMotorCtrCmd>()
{
  return "capella_ros_msg::msg::PushAndMotorCtrCmd";
}

template<>
inline const char * name<capella_ros_msg::msg::PushAndMotorCtrCmd>()
{
  return "capella_ros_msg/msg/PushAndMotorCtrCmd";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::PushAndMotorCtrCmd>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::PushAndMotorCtrCmd>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<capella_ros_msg::msg::PushAndMotorCtrCmd>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PUSH_AND_MOTOR_CTR_CMD__TRAITS_HPP_
