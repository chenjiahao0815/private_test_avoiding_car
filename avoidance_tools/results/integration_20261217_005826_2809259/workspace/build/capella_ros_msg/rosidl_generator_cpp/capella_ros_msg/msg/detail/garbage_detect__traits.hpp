// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/GarbageDetect.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/garbage_detect__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"
// Member 'bbox_corner_points'
#include "geometry_msgs/msg/detail/point__traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const GarbageDetect & msg,
  std::ostream & out)
{
  out << "{";
  // member: pose
  {
    out << "pose: ";
    to_flow_style_yaml(msg.pose, out);
    out << ", ";
  }

  // member: class_id
  {
    out << "class_id: ";
    rosidl_generator_traits::value_to_yaml(msg.class_id, out);
    out << ", ";
  }

  // member: bbox_corner_points
  {
    if (msg.bbox_corner_points.size() == 0) {
      out << "bbox_corner_points: []";
    } else {
      out << "bbox_corner_points: [";
      size_t pending_items = msg.bbox_corner_points.size();
      for (auto item : msg.bbox_corner_points) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: class_code
  {
    out << "class_code: ";
    rosidl_generator_traits::value_to_yaml(msg.class_code, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GarbageDetect & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pose:\n";
    to_block_style_yaml(msg.pose, out, indentation + 2);
  }

  // member: class_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "class_id: ";
    rosidl_generator_traits::value_to_yaml(msg.class_id, out);
    out << "\n";
  }

  // member: bbox_corner_points
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.bbox_corner_points.size() == 0) {
      out << "bbox_corner_points: []\n";
    } else {
      out << "bbox_corner_points:\n";
      for (auto item : msg.bbox_corner_points) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: class_code
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "class_code: ";
    rosidl_generator_traits::value_to_yaml(msg.class_code, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GarbageDetect & msg, bool use_flow_style = false)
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
  const capella_ros_msg::msg::GarbageDetect & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::GarbageDetect & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::GarbageDetect>()
{
  return "capella_ros_msg::msg::GarbageDetect";
}

template<>
inline const char * name<capella_ros_msg::msg::GarbageDetect>()
{
  return "capella_ros_msg/msg/GarbageDetect";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::GarbageDetect>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::GarbageDetect>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_msg::msg::GarbageDetect>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT__TRAITS_HPP_
