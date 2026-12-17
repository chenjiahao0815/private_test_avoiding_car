// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/GarbageDetectArray.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_ARRAY__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_ARRAY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/garbage_detect_array__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'garbages'
#include "capella_ros_msg/msg/detail/garbage_detect_single__traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const GarbageDetectArray & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: garbages
  {
    if (msg.garbages.size() == 0) {
      out << "garbages: []";
    } else {
      out << "garbages: [";
      size_t pending_items = msg.garbages.size();
      for (auto item : msg.garbages) {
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
  const GarbageDetectArray & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: garbages
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.garbages.size() == 0) {
      out << "garbages: []\n";
    } else {
      out << "garbages:\n";
      for (auto item : msg.garbages) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GarbageDetectArray & msg, bool use_flow_style = false)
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
  const capella_ros_msg::msg::GarbageDetectArray & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::GarbageDetectArray & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::GarbageDetectArray>()
{
  return "capella_ros_msg::msg::GarbageDetectArray";
}

template<>
inline const char * name<capella_ros_msg::msg::GarbageDetectArray>()
{
  return "capella_ros_msg/msg/GarbageDetectArray";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::GarbageDetectArray>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::GarbageDetectArray>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_msg::msg::GarbageDetectArray>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_ARRAY__TRAITS_HPP_
