// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from garage_utils_msgs:msg/RoadModel.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL__TRAITS_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "garage_utils_msgs/msg/detail/road_model__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'start_cap'
// Member 'end_cap'
#include "geometry_msgs/msg/detail/polygon__traits.hpp"
// Member 'side_a'
// Member 'side_b'
#include "garage_utils_msgs/msg/detail/side_boundary__traits.hpp"

namespace garage_utils_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const RoadModel & msg,
  std::ostream & out)
{
  out << "{";
  // member: source_index
  {
    out << "source_index: ";
    rosidl_generator_traits::value_to_yaml(msg.source_index, out);
    out << ", ";
  }

  // member: start_cap
  {
    out << "start_cap: ";
    to_flow_style_yaml(msg.start_cap, out);
    out << ", ";
  }

  // member: end_cap
  {
    out << "end_cap: ";
    to_flow_style_yaml(msg.end_cap, out);
    out << ", ";
  }

  // member: side_a
  {
    out << "side_a: ";
    to_flow_style_yaml(msg.side_a, out);
    out << ", ";
  }

  // member: side_b
  {
    out << "side_b: ";
    to_flow_style_yaml(msg.side_b, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RoadModel & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: source_index
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "source_index: ";
    rosidl_generator_traits::value_to_yaml(msg.source_index, out);
    out << "\n";
  }

  // member: start_cap
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "start_cap:\n";
    to_block_style_yaml(msg.start_cap, out, indentation + 2);
  }

  // member: end_cap
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "end_cap:\n";
    to_block_style_yaml(msg.end_cap, out, indentation + 2);
  }

  // member: side_a
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "side_a:\n";
    to_block_style_yaml(msg.side_a, out, indentation + 2);
  }

  // member: side_b
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "side_b:\n";
    to_block_style_yaml(msg.side_b, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RoadModel & msg, bool use_flow_style = false)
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
  const garage_utils_msgs::msg::RoadModel & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_utils_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_utils_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const garage_utils_msgs::msg::RoadModel & msg)
{
  return garage_utils_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<garage_utils_msgs::msg::RoadModel>()
{
  return "garage_utils_msgs::msg::RoadModel";
}

template<>
inline const char * name<garage_utils_msgs::msg::RoadModel>()
{
  return "garage_utils_msgs/msg/RoadModel";
}

template<>
struct has_fixed_size<garage_utils_msgs::msg::RoadModel>
  : std::integral_constant<bool, has_fixed_size<garage_utils_msgs::msg::SideBoundary>::value && has_fixed_size<geometry_msgs::msg::Polygon>::value> {};

template<>
struct has_bounded_size<garage_utils_msgs::msg::RoadModel>
  : std::integral_constant<bool, has_bounded_size<garage_utils_msgs::msg::SideBoundary>::value && has_bounded_size<geometry_msgs::msg::Polygon>::value> {};

template<>
struct is_message<garage_utils_msgs::msg::RoadModel>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL__TRAITS_HPP_
