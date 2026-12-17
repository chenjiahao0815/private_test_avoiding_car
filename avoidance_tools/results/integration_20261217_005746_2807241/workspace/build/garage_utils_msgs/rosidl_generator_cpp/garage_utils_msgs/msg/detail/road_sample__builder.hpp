// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from garage_utils_msgs:msg/RoadSample.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_SAMPLE__BUILDER_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_SAMPLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "garage_utils_msgs/msg/detail/road_sample__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace garage_utils_msgs
{

namespace msg
{

namespace builder
{

class Init_RoadSample_corner
{
public:
  explicit Init_RoadSample_corner(::garage_utils_msgs::msg::RoadSample & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::msg::RoadSample corner(::garage_utils_msgs::msg::RoadSample::_corner_type arg)
  {
    msg_.corner = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::msg::RoadSample msg_;
};

class Init_RoadSample_s
{
public:
  explicit Init_RoadSample_s(::garage_utils_msgs::msg::RoadSample & msg)
  : msg_(msg)
  {}
  Init_RoadSample_corner s(::garage_utils_msgs::msg::RoadSample::_s_type arg)
  {
    msg_.s = std::move(arg);
    return Init_RoadSample_corner(msg_);
  }

private:
  ::garage_utils_msgs::msg::RoadSample msg_;
};

class Init_RoadSample_yaw
{
public:
  explicit Init_RoadSample_yaw(::garage_utils_msgs::msg::RoadSample & msg)
  : msg_(msg)
  {}
  Init_RoadSample_s yaw(::garage_utils_msgs::msg::RoadSample::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return Init_RoadSample_s(msg_);
  }

private:
  ::garage_utils_msgs::msg::RoadSample msg_;
};

class Init_RoadSample_y
{
public:
  explicit Init_RoadSample_y(::garage_utils_msgs::msg::RoadSample & msg)
  : msg_(msg)
  {}
  Init_RoadSample_yaw y(::garage_utils_msgs::msg::RoadSample::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_RoadSample_yaw(msg_);
  }

private:
  ::garage_utils_msgs::msg::RoadSample msg_;
};

class Init_RoadSample_x
{
public:
  Init_RoadSample_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RoadSample_y x(::garage_utils_msgs::msg::RoadSample::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_RoadSample_y(msg_);
  }

private:
  ::garage_utils_msgs::msg::RoadSample msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::msg::RoadSample>()
{
  return garage_utils_msgs::msg::builder::Init_RoadSample_x();
}

}  // namespace garage_utils_msgs

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_SAMPLE__BUILDER_HPP_
