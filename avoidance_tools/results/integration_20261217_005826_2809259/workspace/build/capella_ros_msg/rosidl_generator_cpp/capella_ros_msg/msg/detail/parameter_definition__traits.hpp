// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/ParameterDefinition.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_DEFINITION__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_DEFINITION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/parameter_definition__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const ParameterDefinition & msg,
  std::ostream & out)
{
  out << "{";
  // member: parameter_name
  {
    out << "parameter_name: ";
    rosidl_generator_traits::value_to_yaml(msg.parameter_name, out);
    out << ", ";
  }

  // member: value
  {
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
    out << ", ";
  }

  // member: description
  {
    out << "description: ";
    rosidl_generator_traits::value_to_yaml(msg.description, out);
    out << ", ";
  }

  // member: group_name
  {
    out << "group_name: ";
    rosidl_generator_traits::value_to_yaml(msg.group_name, out);
    out << ", ";
  }

  // member: display_name
  {
    out << "display_name: ";
    rosidl_generator_traits::value_to_yaml(msg.display_name, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ParameterDefinition & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: parameter_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "parameter_name: ";
    rosidl_generator_traits::value_to_yaml(msg.parameter_name, out);
    out << "\n";
  }

  // member: value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
    out << "\n";
  }

  // member: description
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "description: ";
    rosidl_generator_traits::value_to_yaml(msg.description, out);
    out << "\n";
  }

  // member: group_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "group_name: ";
    rosidl_generator_traits::value_to_yaml(msg.group_name, out);
    out << "\n";
  }

  // member: display_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "display_name: ";
    rosidl_generator_traits::value_to_yaml(msg.display_name, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ParameterDefinition & msg, bool use_flow_style = false)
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
  const capella_ros_msg::msg::ParameterDefinition & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::ParameterDefinition & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::ParameterDefinition>()
{
  return "capella_ros_msg::msg::ParameterDefinition";
}

template<>
inline const char * name<capella_ros_msg::msg::ParameterDefinition>()
{
  return "capella_ros_msg/msg/ParameterDefinition";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::ParameterDefinition>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::ParameterDefinition>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_msg::msg::ParameterDefinition>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_DEFINITION__TRAITS_HPP_
