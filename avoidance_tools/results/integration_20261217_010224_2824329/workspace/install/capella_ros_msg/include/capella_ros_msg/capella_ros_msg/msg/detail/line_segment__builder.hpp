// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/LineSegment.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__LINE_SEGMENT__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__LINE_SEGMENT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/line_segment__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_LineSegment_end_point
{
public:
  explicit Init_LineSegment_end_point(::capella_ros_msg::msg::LineSegment & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::LineSegment end_point(::capella_ros_msg::msg::LineSegment::_end_point_type arg)
  {
    msg_.end_point = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::LineSegment msg_;
};

class Init_LineSegment_start_point
{
public:
  explicit Init_LineSegment_start_point(::capella_ros_msg::msg::LineSegment & msg)
  : msg_(msg)
  {}
  Init_LineSegment_end_point start_point(::capella_ros_msg::msg::LineSegment::_start_point_type arg)
  {
    msg_.start_point = std::move(arg);
    return Init_LineSegment_end_point(msg_);
  }

private:
  ::capella_ros_msg::msg::LineSegment msg_;
};

class Init_LineSegment_line_length
{
public:
  explicit Init_LineSegment_line_length(::capella_ros_msg::msg::LineSegment & msg)
  : msg_(msg)
  {}
  Init_LineSegment_start_point line_length(::capella_ros_msg::msg::LineSegment::_line_length_type arg)
  {
    msg_.line_length = std::move(arg);
    return Init_LineSegment_start_point(msg_);
  }

private:
  ::capella_ros_msg::msg::LineSegment msg_;
};

class Init_LineSegment_s_end
{
public:
  explicit Init_LineSegment_s_end(::capella_ros_msg::msg::LineSegment & msg)
  : msg_(msg)
  {}
  Init_LineSegment_line_length s_end(::capella_ros_msg::msg::LineSegment::_s_end_type arg)
  {
    msg_.s_end = std::move(arg);
    return Init_LineSegment_line_length(msg_);
  }

private:
  ::capella_ros_msg::msg::LineSegment msg_;
};

class Init_LineSegment_s_start
{
public:
  Init_LineSegment_s_start()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LineSegment_s_end s_start(::capella_ros_msg::msg::LineSegment::_s_start_type arg)
  {
    msg_.s_start = std::move(arg);
    return Init_LineSegment_s_end(msg_);
  }

private:
  ::capella_ros_msg::msg::LineSegment msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::LineSegment>()
{
  return capella_ros_msg::msg::builder::Init_LineSegment_s_start();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__LINE_SEGMENT__BUILDER_HPP_
