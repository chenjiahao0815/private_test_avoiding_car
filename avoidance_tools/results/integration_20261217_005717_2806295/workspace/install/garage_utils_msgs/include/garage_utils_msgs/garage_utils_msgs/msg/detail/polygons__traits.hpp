// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from garage_utils_msgs:msg/Polygons.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__POLYGONS__TRAITS_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__POLYGONS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "garage_utils_msgs/msg/detail/polygons__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'polygons'
#include "geometry_msgs/msg/detail/polygon__traits.hpp"

namespace garage_utils_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Polygons & msg,
  std::ostream & out)
{
  out << "{";
  // member: polygons
  {
    if (msg.polygons.size() == 0) {
      out << "polygons: []";
    } else {
      out << "polygons: [";
      size_t pending_items = msg.polygons.size();
      for (auto item : msg.polygons) {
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
  const Polygons & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: polygons
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.polygons.size() == 0) {
      out << "polygons: []\n";
    } else {
      out << "polygons:\n";
      for (auto item : msg.polygons) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Polygons & msg, bool use_flow_style = false)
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

}  // namespace garage_utils_msgs

namespace rosidl_generator_traits
{

[[deprecated("use garage_utils_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const garage_utils_msgs::msg::Polygons & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_utils_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_utils_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const garage_utils_msgs::msg::Polygons & msg)
{
  return garage_utils_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<garage_utils_msgs::msg::Polygons>()
{
  return "garage_utils_msgs::msg::Polygons";
}

template<>
inline const char * name<garage_utils_msgs::msg::Polygons>()
{
  return "garage_utils_msgs/msg/Polygons";
}

template<>
struct has_fixed_size<garage_utils_msgs::msg::Polygons>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<garage_utils_msgs::msg::Polygons>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<garage_utils_msgs::msg::Polygons>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__POLYGONS__TRAITS_HPP_
