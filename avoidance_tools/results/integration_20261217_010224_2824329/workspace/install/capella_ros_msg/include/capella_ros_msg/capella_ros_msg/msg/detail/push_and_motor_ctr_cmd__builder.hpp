// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/PushAndMotorCtrCmd.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PUSH_AND_MOTOR_CTR_CMD__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PUSH_AND_MOTOR_CTR_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/push_and_motor_ctr_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_PushAndMotorCtrCmd_motor_ctr_speed
{
public:
  explicit Init_PushAndMotorCtrCmd_motor_ctr_speed(::capella_ros_msg::msg::PushAndMotorCtrCmd & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::PushAndMotorCtrCmd motor_ctr_speed(::capella_ros_msg::msg::PushAndMotorCtrCmd::_motor_ctr_speed_type arg)
  {
    msg_.motor_ctr_speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::PushAndMotorCtrCmd msg_;
};

class Init_PushAndMotorCtrCmd_pushrod_ctr_cmd
{
public:
  Init_PushAndMotorCtrCmd_pushrod_ctr_cmd()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PushAndMotorCtrCmd_motor_ctr_speed pushrod_ctr_cmd(::capella_ros_msg::msg::PushAndMotorCtrCmd::_pushrod_ctr_cmd_type arg)
  {
    msg_.pushrod_ctr_cmd = std::move(arg);
    return Init_PushAndMotorCtrCmd_motor_ctr_speed(msg_);
  }

private:
  ::capella_ros_msg::msg::PushAndMotorCtrCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::PushAndMotorCtrCmd>()
{
  return capella_ros_msg::msg::builder::Init_PushAndMotorCtrCmd_pushrod_ctr_cmd();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PUSH_AND_MOTOR_CTR_CMD__BUILDER_HPP_
