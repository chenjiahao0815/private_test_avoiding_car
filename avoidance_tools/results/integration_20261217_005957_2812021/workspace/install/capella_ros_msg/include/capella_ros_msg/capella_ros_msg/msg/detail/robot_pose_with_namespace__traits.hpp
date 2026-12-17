// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/RobotPoseWithNamespace.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_POSE_WITH_NAMESPACE__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_POSE_WITH_NAMESPACE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/robot_pose_with_namespace__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const RobotPoseWithNamespace & msg,
  std::ostream & out)
{
  out << "{";
  // member: namespace_name
  {
    out << "namespace_name: ";
    rosidl_generator_traits::value_to_yaml(msg.namespace_name, out);
    out << ", ";
  }

  // member: pose
  {
    out << "pose: ";
    to_flow_style_yaml(msg.pose, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RobotPoseWithNamespace & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: namespace_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "namespace_name: ";
    rosidl_generator_traits::value_to_yaml(msg.namespace_name, out);
    out << "\n";
  }

  // member: pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pose:\n";
    to_block_style_yaml(msg.pose, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RobotPoseWithNamespace & msg, bool use_flow_style = false)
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
  const capella_ros_msg::msg::RobotPoseWithNamespace & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::RobotPoseWithNamespace & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::RobotPoseWithNamespace>()
{
  return "capella_ros_msg::msg::RobotPoseWithNamespace";
}

template<>
inline const char * name<capella_ros_msg::msg::RobotPoseWithNamespace>()
{
  return "capella_ros_msg/msg/RobotPoseWithNamespace";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::RobotPoseWithNamespace>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::RobotPoseWithNamespace>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_msg::msg::RobotPoseWithNamespace>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_POSE_WITH_NAMESPACE__TRAITS_HPP_
