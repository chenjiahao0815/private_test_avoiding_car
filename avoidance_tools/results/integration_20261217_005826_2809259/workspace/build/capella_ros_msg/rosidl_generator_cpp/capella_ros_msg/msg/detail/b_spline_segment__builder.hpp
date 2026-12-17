// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/BSplineSegment.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__B_SPLINE_SEGMENT__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__B_SPLINE_SEGMENT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/b_spline_segment__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_BSplineSegment_end_point
{
public:
  explicit Init_BSplineSegment_end_point(::capella_ros_msg::msg::BSplineSegment & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::BSplineSegment end_point(::capella_ros_msg::msg::BSplineSegment::_end_point_type arg)
  {
    msg_.end_point = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::BSplineSegment msg_;
};

class Init_BSplineSegment_start_point
{
public:
  explicit Init_BSplineSegment_start_point(::capella_ros_msg::msg::BSplineSegment & msg)
  : msg_(msg)
  {}
  Init_BSplineSegment_end_point start_point(::capella_ros_msg::msg::BSplineSegment::_start_point_type arg)
  {
    msg_.start_point = std::move(arg);
    return Init_BSplineSegment_end_point(msg_);
  }

private:
  ::capella_ros_msg::msg::BSplineSegment msg_;
};

class Init_BSplineSegment_knot_vector
{
public:
  explicit Init_BSplineSegment_knot_vector(::capella_ros_msg::msg::BSplineSegment & msg)
  : msg_(msg)
  {}
  Init_BSplineSegment_start_point knot_vector(::capella_ros_msg::msg::BSplineSegment::_knot_vector_type arg)
  {
    msg_.knot_vector = std::move(arg);
    return Init_BSplineSegment_start_point(msg_);
  }

private:
  ::capella_ros_msg::msg::BSplineSegment msg_;
};

class Init_BSplineSegment_order
{
public:
  explicit Init_BSplineSegment_order(::capella_ros_msg::msg::BSplineSegment & msg)
  : msg_(msg)
  {}
  Init_BSplineSegment_knot_vector order(::capella_ros_msg::msg::BSplineSegment::_order_type arg)
  {
    msg_.order = std::move(arg);
    return Init_BSplineSegment_knot_vector(msg_);
  }

private:
  ::capella_ros_msg::msg::BSplineSegment msg_;
};

class Init_BSplineSegment_control_points
{
public:
  explicit Init_BSplineSegment_control_points(::capella_ros_msg::msg::BSplineSegment & msg)
  : msg_(msg)
  {}
  Init_BSplineSegment_order control_points(::capella_ros_msg::msg::BSplineSegment::_control_points_type arg)
  {
    msg_.control_points = std::move(arg);
    return Init_BSplineSegment_order(msg_);
  }

private:
  ::capella_ros_msg::msg::BSplineSegment msg_;
};

class Init_BSplineSegment_s_end
{
public:
  explicit Init_BSplineSegment_s_end(::capella_ros_msg::msg::BSplineSegment & msg)
  : msg_(msg)
  {}
  Init_BSplineSegment_control_points s_end(::capella_ros_msg::msg::BSplineSegment::_s_end_type arg)
  {
    msg_.s_end = std::move(arg);
    return Init_BSplineSegment_control_points(msg_);
  }

private:
  ::capella_ros_msg::msg::BSplineSegment msg_;
};

class Init_BSplineSegment_s_start
{
public:
  Init_BSplineSegment_s_start()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BSplineSegment_s_end s_start(::capella_ros_msg::msg::BSplineSegment::_s_start_type arg)
  {
    msg_.s_start = std::move(arg);
    return Init_BSplineSegment_s_end(msg_);
  }

private:
  ::capella_ros_msg::msg::BSplineSegment msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::BSplineSegment>()
{
  return capella_ros_msg::msg::builder::Init_BSplineSegment_s_start();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__B_SPLINE_SEGMENT__BUILDER_HPP_
