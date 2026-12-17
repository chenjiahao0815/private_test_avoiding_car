// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from garage_utils_msgs:msg/RoadModelArray.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL_ARRAY__TRAITS_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL_ARRAY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "garage_utils_msgs/msg/detail/road_model_array__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'roads'
#include "garage_utils_msgs/msg/detail/road_model__traits.hpp"

namespace garage_utils_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const RoadModelArray & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: revision
  {
    out << "revision: ";
    rosidl_generator_traits::value_to_yaml(msg.revision, out);
    out << ", ";
  }

  // member: roads
  {
    if (msg.roads.size() == 0) {
      out << "roads: []";
    } else {
      out << "roads: [";
      size_t pending_items = msg.roads.size();
      for (auto item : msg.roads) {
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
  const RoadModelArray & msg,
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

  // member: revision
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "revision: ";
    rosidl_generator_traits::value_to_yaml(msg.revision, out);
    out << "\n";
  }

  // member: roads
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.roads.size() == 0) {
      out << "roads: []\n";
    } else {
      out << "roads:\n";
      for (auto item : msg.roads) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RoadModelArray & msg, bool use_flow_style = false)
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
  const garage_utils_msgs::msg::RoadModelArray & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_utils_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_utils_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const garage_utils_msgs::msg::RoadModelArray & msg)
{
  return garage_utils_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<garage_utils_msgs::msg::RoadModelArray>()
{
  return "garage_utils_msgs::msg::RoadModelArray";
}

template<>
inline const char * name<garage_utils_msgs::msg::RoadModelArray>()
{
  return "garage_utils_msgs/msg/RoadModelArray";
}

template<>
struct has_fixed_size<garage_utils_msgs::msg::RoadModelArray>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<garage_utils_msgs::msg::RoadModelArray>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<garage_utils_msgs::msg::RoadModelArray>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL_ARRAY__TRAITS_HPP_
