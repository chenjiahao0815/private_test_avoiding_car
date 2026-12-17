// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from garage_utils_msgs:msg/SideBoundary.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__SIDE_BOUNDARY__TRAITS_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__SIDE_BOUNDARY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "garage_utils_msgs/msg/detail/side_boundary__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'raw'
#include "geometry_msgs/msg/detail/polygon__traits.hpp"
// Member 'samples'
#include "garage_utils_msgs/msg/detail/road_sample__traits.hpp"

namespace garage_utils_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const SideBoundary & msg,
  std::ostream & out)
{
  out << "{";
  // member: raw
  {
    out << "raw: ";
    to_flow_style_yaml(msg.raw, out);
    out << ", ";
  }

  // member: samples
  {
    if (msg.samples.size() == 0) {
      out << "samples: []";
    } else {
      out << "samples: [";
      size_t pending_items = msg.samples.size();
      for (auto item : msg.samples) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: length
  {
    out << "length: ";
    rosidl_generator_traits::value_to_yaml(msg.length, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SideBoundary & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: raw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "raw:\n";
    to_block_style_yaml(msg.raw, out, indentation + 2);
  }

  // member: samples
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.samples.size() == 0) {
      out << "samples: []\n";
    } else {
      out << "samples:\n";
      for (auto item : msg.samples) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: length
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "length: ";
    rosidl_generator_traits::value_to_yaml(msg.length, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SideBoundary & msg, bool use_flow_style = false)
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
  const garage_utils_msgs::msg::SideBoundary & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_utils_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_utils_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const garage_utils_msgs::msg::SideBoundary & msg)
{
  return garage_utils_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<garage_utils_msgs::msg::SideBoundary>()
{
  return "garage_utils_msgs::msg::SideBoundary";
}

template<>
inline const char * name<garage_utils_msgs::msg::SideBoundary>()
{
  return "garage_utils_msgs/msg/SideBoundary";
}

template<>
struct has_fixed_size<garage_utils_msgs::msg::SideBoundary>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<garage_utils_msgs::msg::SideBoundary>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<garage_utils_msgs::msg::SideBoundary>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__SIDE_BOUNDARY__TRAITS_HPP_
