// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/SweepMotorCtrCmd.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__SWEEP_MOTOR_CTR_CMD__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__SWEEP_MOTOR_CTR_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/sweep_motor_ctr_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_SweepMotorCtrCmd_side_motor_ctr_speed
{
public:
  explicit Init_SweepMotorCtrCmd_side_motor_ctr_speed(::capella_ros_msg::msg::SweepMotorCtrCmd & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::SweepMotorCtrCmd side_motor_ctr_speed(::capella_ros_msg::msg::SweepMotorCtrCmd::_side_motor_ctr_speed_type arg)
  {
    msg_.side_motor_ctr_speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::SweepMotorCtrCmd msg_;
};

class Init_SweepMotorCtrCmd_roll_motor_ctr_speed
{
public:
  explicit Init_SweepMotorCtrCmd_roll_motor_ctr_speed(::capella_ros_msg::msg::SweepMotorCtrCmd & msg)
  : msg_(msg)
  {}
  Init_SweepMotorCtrCmd_side_motor_ctr_speed roll_motor_ctr_speed(::capella_ros_msg::msg::SweepMotorCtrCmd::_roll_motor_ctr_speed_type arg)
  {
    msg_.roll_motor_ctr_speed = std::move(arg);
    return Init_SweepMotorCtrCmd_side_motor_ctr_speed(msg_);
  }

private:
  ::capella_ros_msg::msg::SweepMotorCtrCmd msg_;
};

class Init_SweepMotorCtrCmd_pushrod_ctr_cmd
{
public:
  Init_SweepMotorCtrCmd_pushrod_ctr_cmd()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SweepMotorCtrCmd_roll_motor_ctr_speed pushrod_ctr_cmd(::capella_ros_msg::msg::SweepMotorCtrCmd::_pushrod_ctr_cmd_type arg)
  {
    msg_.pushrod_ctr_cmd = std::move(arg);
    return Init_SweepMotorCtrCmd_roll_motor_ctr_speed(msg_);
  }

private:
  ::capella_ros_msg::msg::SweepMotorCtrCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::SweepMotorCtrCmd>()
{
  return capella_ros_msg::msg::builder::Init_SweepMotorCtrCmd_pushrod_ctr_cmd();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__SWEEP_MOTOR_CTR_CMD__BUILDER_HPP_
