// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/EllipseArcSegment.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__ELLIPSE_ARC_SEGMENT__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__ELLIPSE_ARC_SEGMENT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/ellipse_arc_segment__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_EllipseArcSegment_end_point
{
public:
  explicit Init_EllipseArcSegment_end_point(::capella_ros_msg::msg::EllipseArcSegment & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::EllipseArcSegment end_point(::capella_ros_msg::msg::EllipseArcSegment::_end_point_type arg)
  {
    msg_.end_point = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::EllipseArcSegment msg_;
};

class Init_EllipseArcSegment_start_point
{
public:
  explicit Init_EllipseArcSegment_start_point(::capella_ros_msg::msg::EllipseArcSegment & msg)
  : msg_(msg)
  {}
  Init_EllipseArcSegment_end_point start_point(::capella_ros_msg::msg::EllipseArcSegment::_start_point_type arg)
  {
    msg_.start_point = std::move(arg);
    return Init_EllipseArcSegment_end_point(msg_);
  }

private:
  ::capella_ros_msg::msg::EllipseArcSegment msg_;
};

class Init_EllipseArcSegment_is_ccw
{
public:
  explicit Init_EllipseArcSegment_is_ccw(::capella_ros_msg::msg::EllipseArcSegment & msg)
  : msg_(msg)
  {}
  Init_EllipseArcSegment_start_point is_ccw(::capella_ros_msg::msg::EllipseArcSegment::_is_ccw_type arg)
  {
    msg_.is_ccw = std::move(arg);
    return Init_EllipseArcSegment_start_point(msg_);
  }

private:
  ::capella_ros_msg::msg::EllipseArcSegment msg_;
};

class Init_EllipseArcSegment_is_convex
{
public:
  explicit Init_EllipseArcSegment_is_convex(::capella_ros_msg::msg::EllipseArcSegment & msg)
  : msg_(msg)
  {}
  Init_EllipseArcSegment_is_ccw is_convex(::capella_ros_msg::msg::EllipseArcSegment::_is_convex_type arg)
  {
    msg_.is_convex = std::move(arg);
    return Init_EllipseArcSegment_is_ccw(msg_);
  }

private:
  ::capella_ros_msg::msg::EllipseArcSegment msg_;
};

class Init_EllipseArcSegment_theta_end
{
public:
  explicit Init_EllipseArcSegment_theta_end(::capella_ros_msg::msg::EllipseArcSegment & msg)
  : msg_(msg)
  {}
  Init_EllipseArcSegment_is_convex theta_end(::capella_ros_msg::msg::EllipseArcSegment::_theta_end_type arg)
  {
    msg_.theta_end = std::move(arg);
    return Init_EllipseArcSegment_is_convex(msg_);
  }

private:
  ::capella_ros_msg::msg::EllipseArcSegment msg_;
};

class Init_EllipseArcSegment_theta_start
{
public:
  explicit Init_EllipseArcSegment_theta_start(::capella_ros_msg::msg::EllipseArcSegment & msg)
  : msg_(msg)
  {}
  Init_EllipseArcSegment_theta_end theta_start(::capella_ros_msg::msg::EllipseArcSegment::_theta_start_type arg)
  {
    msg_.theta_start = std::move(arg);
    return Init_EllipseArcSegment_theta_end(msg_);
  }

private:
  ::capella_ros_msg::msg::EllipseArcSegment msg_;
};

class Init_EllipseArcSegment_b
{
public:
  explicit Init_EllipseArcSegment_b(::capella_ros_msg::msg::EllipseArcSegment & msg)
  : msg_(msg)
  {}
  Init_EllipseArcSegment_theta_start b(::capella_ros_msg::msg::EllipseArcSegment::_b_type arg)
  {
    msg_.b = std::move(arg);
    return Init_EllipseArcSegment_theta_start(msg_);
  }

private:
  ::capella_ros_msg::msg::EllipseArcSegment msg_;
};

class Init_EllipseArcSegment_a
{
public:
  explicit Init_EllipseArcSegment_a(::capella_ros_msg::msg::EllipseArcSegment & msg)
  : msg_(msg)
  {}
  Init_EllipseArcSegment_b a(::capella_ros_msg::msg::EllipseArcSegment::_a_type arg)
  {
    msg_.a = std::move(arg);
    return Init_EllipseArcSegment_b(msg_);
  }

private:
  ::capella_ros_msg::msg::EllipseArcSegment msg_;
};

class Init_EllipseArcSegment_s_end
{
public:
  explicit Init_EllipseArcSegment_s_end(::capella_ros_msg::msg::EllipseArcSegment & msg)
  : msg_(msg)
  {}
  Init_EllipseArcSegment_a s_end(::capella_ros_msg::msg::EllipseArcSegment::_s_end_type arg)
  {
    msg_.s_end = std::move(arg);
    return Init_EllipseArcSegment_a(msg_);
  }

private:
  ::capella_ros_msg::msg::EllipseArcSegment msg_;
};

class Init_EllipseArcSegment_s_start
{
public:
  explicit Init_EllipseArcSegment_s_start(::capella_ros_msg::msg::EllipseArcSegment & msg)
  : msg_(msg)
  {}
  Init_EllipseArcSegment_s_end s_start(::capella_ros_msg::msg::EllipseArcSegment::_s_start_type arg)
  {
    msg_.s_start = std::move(arg);
    return Init_EllipseArcSegment_s_end(msg_);
  }

private:
  ::capella_ros_msg::msg::EllipseArcSegment msg_;
};

class Init_EllipseArcSegment_frame
{
public:
  Init_EllipseArcSegment_frame()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EllipseArcSegment_s_start frame(::capella_ros_msg::msg::EllipseArcSegment::_frame_type arg)
  {
    msg_.frame = std::move(arg);
    return Init_EllipseArcSegment_s_start(msg_);
  }

private:
  ::capella_ros_msg::msg::EllipseArcSegment msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::EllipseArcSegment>()
{
  return capella_ros_msg::msg::builder::Init_EllipseArcSegment_frame();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__ELLIPSE_ARC_SEGMENT__BUILDER_HPP_
