// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/CurveSegment.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CURVE_SEGMENT__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CURVE_SEGMENT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/curve_segment__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'line_segment'
#include "capella_ros_msg/msg/detail/line_segment__traits.hpp"
// Member 'ellipse_arc_segment'
#include "capella_ros_msg/msg/detail/ellipse_arc_segment__traits.hpp"
// Member 'bspline_segment'
#include "capella_ros_msg/msg/detail/b_spline_segment__traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const CurveSegment & msg,
  std::ostream & out)
{
  out << "{";
  // member: type
  {
    out << "type: ";
    rosidl_generator_traits::value_to_yaml(msg.type, out);
    out << ", ";
  }

  // member: is_virtual
  {
    out << "is_virtual: ";
    rosidl_generator_traits::value_to_yaml(msg.is_virtual, out);
    out << ", ";
  }

  // member: line_segment
  {
    out << "line_segment: ";
    to_flow_style_yaml(msg.line_segment, out);
    out << ", ";
  }

  // member: ellipse_arc_segment
  {
    out << "ellipse_arc_segment: ";
    to_flow_style_yaml(msg.ellipse_arc_segment, out);
    out << ", ";
  }

  // member: bspline_segment
  {
    out << "bspline_segment: ";
    to_flow_style_yaml(msg.bspline_segment, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CurveSegment & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "type: ";
    rosidl_generator_traits::value_to_yaml(msg.type, out);
    out << "\n";
  }

  // member: is_virtual
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_virtual: ";
    rosidl_generator_traits::value_to_yaml(msg.is_virtual, out);
    out << "\n";
  }

  // member: line_segment
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "line_segment:\n";
    to_block_style_yaml(msg.line_segment, out, indentation + 2);
  }

  // member: ellipse_arc_segment
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ellipse_arc_segment:\n";
    to_block_style_yaml(msg.ellipse_arc_segment, out, indentation + 2);
  }

  // member: bspline_segment
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bspline_segment:\n";
    to_block_style_yaml(msg.bspline_segment, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CurveSegment & msg, bool use_flow_style = false)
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
  const capella_ros_msg::msg::CurveSegment & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::CurveSegment & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::CurveSegment>()
{
  return "capella_ros_msg::msg::CurveSegment";
}

template<>
inline const char * name<capella_ros_msg::msg::CurveSegment>()
{
  return "capella_ros_msg/msg/CurveSegment";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::CurveSegment>
  : std::integral_constant<bool, has_fixed_size<capella_ros_msg::msg::BSplineSegment>::value && has_fixed_size<capella_ros_msg::msg::EllipseArcSegment>::value && has_fixed_size<capella_ros_msg::msg::LineSegment>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::CurveSegment>
  : std::integral_constant<bool, has_bounded_size<capella_ros_msg::msg::BSplineSegment>::value && has_bounded_size<capella_ros_msg::msg::EllipseArcSegment>::value && has_bounded_size<capella_ros_msg::msg::LineSegment>::value> {};

template<>
struct is_message<capella_ros_msg::msg::CurveSegment>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CURVE_SEGMENT__TRAITS_HPP_
