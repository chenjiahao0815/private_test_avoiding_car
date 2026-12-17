// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/CarPassable.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CAR_PASSABLE__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CAR_PASSABLE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/car_passable__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'car_information'
#include "capella_ros_msg/msg/detail/car_detect_array__traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const CarPassable & msg,
  std::ostream & out)
{
  out << "{";
  // member: passable
  {
    out << "passable: ";
    rosidl_generator_traits::value_to_yaml(msg.passable, out);
    out << ", ";
  }

  // member: car_information
  {
    out << "car_information: ";
    to_flow_style_yaml(msg.car_information, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CarPassable & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: passable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "passable: ";
    rosidl_generator_traits::value_to_yaml(msg.passable, out);
    out << "\n";
  }

  // member: car_information
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "car_information:\n";
    to_block_style_yaml(msg.car_information, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CarPassable & msg, bool use_flow_style = false)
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
  const capella_ros_msg::msg::CarPassable & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::CarPassable & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::CarPassable>()
{
  return "capella_ros_msg::msg::CarPassable";
}

template<>
inline const char * name<capella_ros_msg::msg::CarPassable>()
{
  return "capella_ros_msg/msg/CarPassable";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::CarPassable>
  : std::integral_constant<bool, has_fixed_size<capella_ros_msg::msg::CarDetectArray>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::CarPassable>
  : std::integral_constant<bool, has_bounded_size<capella_ros_msg::msg::CarDetectArray>::value> {};

template<>
struct is_message<capella_ros_msg::msg::CarPassable>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CAR_PASSABLE__TRAITS_HPP_
