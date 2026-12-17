// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from garage_utils_msgs:msg/State.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__STATE__TRAITS_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "garage_utils_msgs/msg/detail/state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace garage_utils_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const State & msg,
  std::ostream & out)
{
  out << "{";
  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const State & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const State & msg, bool use_flow_style = false)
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
  const garage_utils_msgs::msg::State & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_utils_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_utils_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const garage_utils_msgs::msg::State & msg)
{
  return garage_utils_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<garage_utils_msgs::msg::State>()
{
  return "garage_utils_msgs::msg::State";
}

template<>
inline const char * name<garage_utils_msgs::msg::State>()
{
  return "garage_utils_msgs/msg/State";
}

template<>
struct has_fixed_size<garage_utils_msgs::msg::State>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<garage_utils_msgs::msg::State>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<garage_utils_msgs::msg::State>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__STATE__TRAITS_HPP_
