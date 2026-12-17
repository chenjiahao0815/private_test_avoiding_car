// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/AttitudePar.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__ATTITUDE_PAR__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__ATTITUDE_PAR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/attitude_par__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_AttitudePar_yaw
{
public:
  explicit Init_AttitudePar_yaw(::capella_ros_msg::msg::AttitudePar & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::AttitudePar yaw(::capella_ros_msg::msg::AttitudePar::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::AttitudePar msg_;
};

class Init_AttitudePar_pitch
{
public:
  explicit Init_AttitudePar_pitch(::capella_ros_msg::msg::AttitudePar & msg)
  : msg_(msg)
  {}
  Init_AttitudePar_yaw pitch(::capella_ros_msg::msg::AttitudePar::_pitch_type arg)
  {
    msg_.pitch = std::move(arg);
    return Init_AttitudePar_yaw(msg_);
  }

private:
  ::capella_ros_msg::msg::AttitudePar msg_;
};

class Init_AttitudePar_roll
{
public:
  Init_AttitudePar_roll()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AttitudePar_pitch roll(::capella_ros_msg::msg::AttitudePar::_roll_type arg)
  {
    msg_.roll = std::move(arg);
    return Init_AttitudePar_pitch(msg_);
  }

private:
  ::capella_ros_msg::msg::AttitudePar msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::AttitudePar>()
{
  return capella_ros_msg::msg::builder::Init_AttitudePar_roll();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__ATTITUDE_PAR__BUILDER_HPP_
