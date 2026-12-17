// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/FrontSteerDriveCmd.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_CMD__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/front_steer_drive_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_FrontSteerDriveCmd_front_steer_angle
{
public:
  explicit Init_FrontSteerDriveCmd_front_steer_angle(::capella_ros_msg::msg::FrontSteerDriveCmd & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::FrontSteerDriveCmd front_steer_angle(::capella_ros_msg::msg::FrontSteerDriveCmd::_front_steer_angle_type arg)
  {
    msg_.front_steer_angle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::FrontSteerDriveCmd msg_;
};

class Init_FrontSteerDriveCmd_linear_x
{
public:
  Init_FrontSteerDriveCmd_linear_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FrontSteerDriveCmd_front_steer_angle linear_x(::capella_ros_msg::msg::FrontSteerDriveCmd::_linear_x_type arg)
  {
    msg_.linear_x = std::move(arg);
    return Init_FrontSteerDriveCmd_front_steer_angle(msg_);
  }

private:
  ::capella_ros_msg::msg::FrontSteerDriveCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::FrontSteerDriveCmd>()
{
  return capella_ros_msg::msg::builder::Init_FrontSteerDriveCmd_linear_x();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_CMD__BUILDER_HPP_
