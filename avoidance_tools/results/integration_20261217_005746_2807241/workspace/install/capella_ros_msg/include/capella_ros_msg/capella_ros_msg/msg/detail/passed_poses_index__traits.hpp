// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/PassedPosesIndex.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PASSED_POSES_INDEX__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PASSED_POSES_INDEX__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/passed_poses_index__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const PassedPosesIndex & msg,
  std::ostream & out)
{
  out << "{";
  // member: indexes
  {
    if (msg.indexes.size() == 0) {
      out << "indexes: []";
    } else {
      out << "indexes: [";
      size_t pending_items = msg.indexes.size();
      for (auto item : msg.indexes) {
        rosidl_generator_traits::value_to_yaml(item, out);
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
  const PassedPosesIndex & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: indexes
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.indexes.size() == 0) {
      out << "indexes: []\n";
    } else {
      out << "indexes:\n";
      for (auto item : msg.indexes) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PassedPosesIndex & msg, bool use_flow_style = false)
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
  const capella_ros_msg::msg::PassedPosesIndex & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::PassedPosesIndex & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::PassedPosesIndex>()
{
  return "capella_ros_msg::msg::PassedPosesIndex";
}

template<>
inline const char * name<capella_ros_msg::msg::PassedPosesIndex>()
{
  return "capella_ros_msg/msg/PassedPosesIndex";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::PassedPosesIndex>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::PassedPosesIndex>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_msg::msg::PassedPosesIndex>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PASSED_POSES_INDEX__TRAITS_HPP_
