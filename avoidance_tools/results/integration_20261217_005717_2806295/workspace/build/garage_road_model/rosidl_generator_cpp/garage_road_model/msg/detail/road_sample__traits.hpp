// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from garage_road_model:msg/RoadSample.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_SAMPLE__TRAITS_HPP_
#define GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_SAMPLE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "garage_road_model/msg/detail/road_sample__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace garage_road_model
{

namespace msg
{

inline void to_flow_style_yaml(
  const RoadSample & msg,
  std::ostream & out)
{
  out << "{";
  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << ", ";
  }

  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << ", ";
  }

  // member: yaw
  {
    out << "yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw, out);
    out << ", ";
  }

  // member: s
  {
    out << "s: ";
    rosidl_generator_traits::value_to_yaml(msg.s, out);
    out << ", ";
  }

  // member: corner
  {
    out << "corner: ";
    rosidl_generator_traits::value_to_yaml(msg.corner, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RoadSample & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }

  // member: yaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw, out);
    out << "\n";
  }

  // member: s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s: ";
    rosidl_generator_traits::value_to_yaml(msg.s, out);
    out << "\n";
  }

  // member: corner
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "corner: ";
    rosidl_generator_traits::value_to_yaml(msg.corner, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RoadSample & msg, bool use_flow_style = false)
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

}  // namespace garage_road_model

namespace rosidl_generator_traits
{

[[deprecated("use garage_road_model::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const garage_road_model::msg::RoadSample & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_road_model::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_road_model::msg::to_yaml() instead")]]
inline std::string to_yaml(const garage_road_model::msg::RoadSample & msg)
{
  return garage_road_model::msg::to_yaml(msg);
}

template<>
inline const char * data_type<garage_road_model::msg::RoadSample>()
{
  return "garage_road_model::msg::RoadSample";
}

template<>
inline const char * name<garage_road_model::msg::RoadSample>()
{
  return "garage_road_model/msg/RoadSample";
}

template<>
struct has_fixed_size<garage_road_model::msg::RoadSample>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<garage_road_model::msg::RoadSample>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<garage_road_model::msg::RoadSample>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_SAMPLE__TRAITS_HPP_
