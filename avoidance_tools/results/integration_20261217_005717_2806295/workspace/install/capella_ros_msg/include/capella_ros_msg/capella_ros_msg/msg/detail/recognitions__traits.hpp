// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/Recognitions.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__RECOGNITIONS__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__RECOGNITIONS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/recognitions__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'recognitions'
#include "capella_ros_msg/msg/detail/single_recognition__traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const Recognitions & msg,
  std::ostream & out)
{
  out << "{";
  // member: recognitions
  {
    if (msg.recognitions.size() == 0) {
      out << "recognitions: []";
    } else {
      out << "recognitions: [";
      size_t pending_items = msg.recognitions.size();
      for (auto item : msg.recognitions) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Recognitions & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: recognitions
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.recognitions.size() == 0) {
      out << "recognitions: []\n";
    } else {
      out << "recognitions:\n";
      for (auto item : msg.recognitions) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Recognitions & msg, bool use_flow_style = false)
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
  const capella_ros_msg::msg::Recognitions & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::Recognitions & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::Recognitions>()
{
  return "capella_ros_msg::msg::Recognitions";
}

template<>
inline const char * name<capella_ros_msg::msg::Recognitions>()
{
  return "capella_ros_msg/msg/Recognitions";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::Recognitions>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::Recognitions>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_msg::msg::Recognitions>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__RECOGNITIONS__TRAITS_HPP_
