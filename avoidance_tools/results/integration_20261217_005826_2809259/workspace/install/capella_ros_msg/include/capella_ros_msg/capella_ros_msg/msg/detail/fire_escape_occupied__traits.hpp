// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/FireEscapeOccupied.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__FIRE_ESCAPE_OCCUPIED__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__FIRE_ESCAPE_OCCUPIED__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/fire_escape_occupied__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'detect_time'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'is_occupied'
#include "std_msgs/msg/detail/bool__traits.hpp"
// Member 'image'
#include "sensor_msgs/msg/detail/image__traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const FireEscapeOccupied & msg,
  std::ostream & out)
{
  out << "{";
  // member: detect_time
  {
    out << "detect_time: ";
    to_flow_style_yaml(msg.detect_time, out);
    out << ", ";
  }

  // member: uuid
  {
    out << "uuid: ";
    rosidl_generator_traits::value_to_yaml(msg.uuid, out);
    out << ", ";
  }

  // member: is_occupied
  {
    out << "is_occupied: ";
    to_flow_style_yaml(msg.is_occupied, out);
    out << ", ";
  }

  // member: image
  {
    out << "image: ";
    to_flow_style_yaml(msg.image, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FireEscapeOccupied & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: detect_time
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "detect_time:\n";
    to_block_style_yaml(msg.detect_time, out, indentation + 2);
  }

  // member: uuid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "uuid: ";
    rosidl_generator_traits::value_to_yaml(msg.uuid, out);
    out << "\n";
  }

  // member: is_occupied
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_occupied:\n";
    to_block_style_yaml(msg.is_occupied, out, indentation + 2);
  }

  // member: image
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "image:\n";
    to_block_style_yaml(msg.image, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FireEscapeOccupied & msg, bool use_flow_style = false)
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
  const capella_ros_msg::msg::FireEscapeOccupied & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::FireEscapeOccupied & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::FireEscapeOccupied>()
{
  return "capella_ros_msg::msg::FireEscapeOccupied";
}

template<>
inline const char * name<capella_ros_msg::msg::FireEscapeOccupied>()
{
  return "capella_ros_msg/msg/FireEscapeOccupied";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::FireEscapeOccupied>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::FireEscapeOccupied>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_msg::msg::FireEscapeOccupied>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__FIRE_ESCAPE_OCCUPIED__TRAITS_HPP_
