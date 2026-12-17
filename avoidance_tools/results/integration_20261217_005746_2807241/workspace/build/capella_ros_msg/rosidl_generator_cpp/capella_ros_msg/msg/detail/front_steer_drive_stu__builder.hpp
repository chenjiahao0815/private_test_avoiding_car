// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/FrontSteerDriveStu.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_STU__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_STU__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/front_steer_drive_stu__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_FrontSteerDriveStu_front_wheel_speed
{
public:
  explicit Init_FrontSteerDriveStu_front_wheel_speed(::capella_ros_msg::msg::FrontSteerDriveStu & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::FrontSteerDriveStu front_wheel_speed(::capella_ros_msg::msg::FrontSteerDriveStu::_front_wheel_speed_type arg)
  {
    msg_.front_wheel_speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::FrontSteerDriveStu msg_;
};

class Init_FrontSteerDriveStu_front_steer_angle
{
public:
  explicit Init_FrontSteerDriveStu_front_steer_angle(::capella_ros_msg::msg::FrontSteerDriveStu & msg)
  : msg_(msg)
  {}
  Init_FrontSteerDriveStu_front_wheel_speed front_steer_angle(::capella_ros_msg::msg::FrontSteerDriveStu::_front_steer_angle_type arg)
  {
    msg_.front_steer_angle = std::move(arg);
    return Init_FrontSteerDriveStu_front_wheel_speed(msg_);
  }

private:
  ::capella_ros_msg::msg::FrontSteerDriveStu msg_;
};

class Init_FrontSteerDriveStu_linear_x
{
public:
  explicit Init_FrontSteerDriveStu_linear_x(::capella_ros_msg::msg::FrontSteerDriveStu & msg)
  : msg_(msg)
  {}
  Init_FrontSteerDriveStu_front_steer_angle linear_x(::capella_ros_msg::msg::FrontSteerDriveStu::_linear_x_type arg)
  {
    msg_.linear_x = std::move(arg);
    return Init_FrontSteerDriveStu_front_steer_angle(msg_);
  }

private:
  ::capella_ros_msg::msg::FrontSteerDriveStu msg_;
};

class Init_FrontSteerDriveStu_header
{
public:
  Init_FrontSteerDriveStu_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FrontSteerDriveStu_linear_x header(::capella_ros_msg::msg::FrontSteerDriveStu::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_FrontSteerDriveStu_linear_x(msg_);
  }

private:
  ::capella_ros_msg::msg::FrontSteerDriveStu msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::FrontSteerDriveStu>()
{
  return capella_ros_msg::msg::builder::Init_FrontSteerDriveStu_header();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_STU__BUILDER_HPP_
