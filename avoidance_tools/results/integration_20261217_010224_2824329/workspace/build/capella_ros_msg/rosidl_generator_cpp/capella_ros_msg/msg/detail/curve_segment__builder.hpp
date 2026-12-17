// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/CurveSegment.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CURVE_SEGMENT__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CURVE_SEGMENT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/curve_segment__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_CurveSegment_bspline_segment
{
public:
  explicit Init_CurveSegment_bspline_segment(::capella_ros_msg::msg::CurveSegment & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::CurveSegment bspline_segment(::capella_ros_msg::msg::CurveSegment::_bspline_segment_type arg)
  {
    msg_.bspline_segment = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::CurveSegment msg_;
};

class Init_CurveSegment_ellipse_arc_segment
{
public:
  explicit Init_CurveSegment_ellipse_arc_segment(::capella_ros_msg::msg::CurveSegment & msg)
  : msg_(msg)
  {}
  Init_CurveSegment_bspline_segment ellipse_arc_segment(::capella_ros_msg::msg::CurveSegment::_ellipse_arc_segment_type arg)
  {
    msg_.ellipse_arc_segment = std::move(arg);
    return Init_CurveSegment_bspline_segment(msg_);
  }

private:
  ::capella_ros_msg::msg::CurveSegment msg_;
};

class Init_CurveSegment_line_segment
{
public:
  explicit Init_CurveSegment_line_segment(::capella_ros_msg::msg::CurveSegment & msg)
  : msg_(msg)
  {}
  Init_CurveSegment_ellipse_arc_segment line_segment(::capella_ros_msg::msg::CurveSegment::_line_segment_type arg)
  {
    msg_.line_segment = std::move(arg);
    return Init_CurveSegment_ellipse_arc_segment(msg_);
  }

private:
  ::capella_ros_msg::msg::CurveSegment msg_;
};

class Init_CurveSegment_is_virtual
{
public:
  explicit Init_CurveSegment_is_virtual(::capella_ros_msg::msg::CurveSegment & msg)
  : msg_(msg)
  {}
  Init_CurveSegment_line_segment is_virtual(::capella_ros_msg::msg::CurveSegment::_is_virtual_type arg)
  {
    msg_.is_virtual = std::move(arg);
    return Init_CurveSegment_line_segment(msg_);
  }

private:
  ::capella_ros_msg::msg::CurveSegment msg_;
};

class Init_CurveSegment_type
{
public:
  Init_CurveSegment_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CurveSegment_is_virtual type(::capella_ros_msg::msg::CurveSegment::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_CurveSegment_is_virtual(msg_);
  }

private:
  ::capella_ros_msg::msg::CurveSegment msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::CurveSegment>()
{
  return capella_ros_msg::msg::builder::Init_CurveSegment_type();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CURVE_SEGMENT__BUILDER_HPP_
