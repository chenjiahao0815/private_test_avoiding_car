// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/WheelSpeed.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__WHEEL_SPEED__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__WHEEL_SPEED__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/wheel_speed__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_WheelSpeed_right_wheel_speed
{
public:
  explicit Init_WheelSpeed_right_wheel_speed(::capella_ros_msg::msg::WheelSpeed & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::WheelSpeed right_wheel_speed(::capella_ros_msg::msg::WheelSpeed::_right_wheel_speed_type arg)
  {
    msg_.right_wheel_speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::WheelSpeed msg_;
};

class Init_WheelSpeed_left_wheel_speed
{
public:
  Init_WheelSpeed_left_wheel_speed()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WheelSpeed_right_wheel_speed left_wheel_speed(::capella_ros_msg::msg::WheelSpeed::_left_wheel_speed_type arg)
  {
    msg_.left_wheel_speed = std::move(arg);
    return Init_WheelSpeed_right_wheel_speed(msg_);
  }

private:
  ::capella_ros_msg::msg::WheelSpeed msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::WheelSpeed>()
{
  return capella_ros_msg::msg::builder::Init_WheelSpeed_left_wheel_speed();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__WHEEL_SPEED__BUILDER_HPP_
