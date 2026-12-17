// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/CrowdStatistics.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CROWD_STATISTICS__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CROWD_STATISTICS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/crowd_statistics__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const CrowdStatistics & msg,
  std::ostream & out)
{
  out << "{";
  // member: camera_id
  {
    out << "camera_id: ";
    rosidl_generator_traits::value_to_yaml(msg.camera_id, out);
    out << ", ";
  }

  // member: face_uuid
  {
    out << "face_uuid: ";
    rosidl_generator_traits::value_to_yaml(msg.face_uuid, out);
    out << ", ";
  }

  // member: start_end
  {
    out << "start_end: ";
    rosidl_generator_traits::value_to_yaml(msg.start_end, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CrowdStatistics & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: camera_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "camera_id: ";
    rosidl_generator_traits::value_to_yaml(msg.camera_id, out);
    out << "\n";
  }

  // member: face_uuid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "face_uuid: ";
    rosidl_generator_traits::value_to_yaml(msg.face_uuid, out);
    out << "\n";
  }

  // member: start_end
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "start_end: ";
    rosidl_generator_traits::value_to_yaml(msg.start_end, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CrowdStatistics & msg, bool use_flow_style = false)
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
  const capella_ros_msg::msg::CrowdStatistics & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::CrowdStatistics & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::CrowdStatistics>()
{
  return "capella_ros_msg::msg::CrowdStatistics";
}

template<>
inline const char * name<capella_ros_msg::msg::CrowdStatistics>()
{
  return "capella_ros_msg/msg/CrowdStatistics";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::CrowdStatistics>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::CrowdStatistics>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_msg::msg::CrowdStatistics>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CROWD_STATISTICS__TRAITS_HPP_
