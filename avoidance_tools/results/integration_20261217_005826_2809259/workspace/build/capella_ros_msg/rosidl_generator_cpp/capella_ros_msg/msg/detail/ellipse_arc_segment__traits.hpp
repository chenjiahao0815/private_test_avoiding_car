// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/EllipseArcSegment.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__ELLIPSE_ARC_SEGMENT__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__ELLIPSE_ARC_SEGMENT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/ellipse_arc_segment__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'frame'
#include "geometry_msgs/msg/detail/pose__traits.hpp"
// Member 'start_point'
// Member 'end_point'
#include "geometry_msgs/msg/detail/point__traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const EllipseArcSegment & msg,
  std::ostream & out)
{
  out << "{";
  // member: frame
  {
    out << "frame: ";
    to_flow_style_yaml(msg.frame, out);
    out << ", ";
  }

  // member: s_start
  {
    out << "s_start: ";
    rosidl_generator_traits::value_to_yaml(msg.s_start, out);
    out << ", ";
  }

  // member: s_end
  {
    out << "s_end: ";
    rosidl_generator_traits::value_to_yaml(msg.s_end, out);
    out << ", ";
  }

  // member: a
  {
    out << "a: ";
    rosidl_generator_traits::value_to_yaml(msg.a, out);
    out << ", ";
  }

  // member: b
  {
    out << "b: ";
    rosidl_generator_traits::value_to_yaml(msg.b, out);
    out << ", ";
  }

  // member: theta_start
  {
    out << "theta_start: ";
    rosidl_generator_traits::value_to_yaml(msg.theta_start, out);
    out << ", ";
  }

  // member: theta_end
  {
    out << "theta_end: ";
    rosidl_generator_traits::value_to_yaml(msg.theta_end, out);
    out << ", ";
  }

  // member: is_convex
  {
    out << "is_convex: ";
    rosidl_generator_traits::value_to_yaml(msg.is_convex, out);
    out << ", ";
  }

  // member: is_ccw
  {
    out << "is_ccw: ";
    rosidl_generator_traits::value_to_yaml(msg.is_ccw, out);
    out << ", ";
  }

  // member: start_point
  {
    out << "start_point: ";
    to_flow_style_yaml(msg.start_point, out);
    out << ", ";
  }

  // member: end_point
  {
    out << "end_point: ";
    to_flow_style_yaml(msg.end_point, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EllipseArcSegment & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: frame
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "frame:\n";
    to_block_style_yaml(msg.frame, out, indentation + 2);
  }

  // member: s_start
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s_start: ";
    rosidl_generator_traits::value_to_yaml(msg.s_start, out);
    out << "\n";
  }

  // member: s_end
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s_end: ";
    rosidl_generator_traits::value_to_yaml(msg.s_end, out);
    out << "\n";
  }

  // member: a
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "a: ";
    rosidl_generator_traits::value_to_yaml(msg.a, out);
    out << "\n";
  }

  // member: b
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "b: ";
    rosidl_generator_traits::value_to_yaml(msg.b, out);
    out << "\n";
  }

  // member: theta_start
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "theta_start: ";
    rosidl_generator_traits::value_to_yaml(msg.theta_start, out);
    out << "\n";
  }

  // member: theta_end
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "theta_end: ";
    rosidl_generator_traits::value_to_yaml(msg.theta_end, out);
    out << "\n";
  }

  // member: is_convex
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_convex: ";
    rosidl_generator_traits::value_to_yaml(msg.is_convex, out);
    out << "\n";
  }

  // member: is_ccw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_ccw: ";
    rosidl_generator_traits::value_to_yaml(msg.is_ccw, out);
    out << "\n";
  }

  // member: start_point
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "start_point:\n";
    to_block_style_yaml(msg.start_point, out, indentation + 2);
  }

  // member: end_point
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "end_point:\n";
    to_block_style_yaml(msg.end_point, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EllipseArcSegment & msg, bool use_flow_style = false)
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
  const capella_ros_msg::msg::EllipseArcSegment & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::EllipseArcSegment & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::EllipseArcSegment>()
{
  return "capella_ros_msg::msg::EllipseArcSegment";
}

template<>
inline const char * name<capella_ros_msg::msg::EllipseArcSegment>()
{
  return "capella_ros_msg/msg/EllipseArcSegment";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::EllipseArcSegment>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Point>::value && has_fixed_size<geometry_msgs::msg::Pose>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::EllipseArcSegment>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Point>::value && has_bounded_size<geometry_msgs::msg::Pose>::value> {};

template<>
struct is_message<capella_ros_msg::msg::EllipseArcSegment>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__ELLIPSE_ARC_SEGMENT__TRAITS_HPP_
