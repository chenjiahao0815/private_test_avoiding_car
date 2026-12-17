// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:srv/TurnoffPcPower.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__SRV__DETAIL__TURNOFF_PC_POWER__BUILDER_HPP_
#define CAPELLA_ROS_MSG__SRV__DETAIL__TURNOFF_PC_POWER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/srv/detail/turnoff_pc_power__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace srv
{

namespace builder
{

class Init_TurnoffPcPower_Request_request_stu
{
public:
  Init_TurnoffPcPower_Request_request_stu()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::srv::TurnoffPcPower_Request request_stu(::capella_ros_msg::srv::TurnoffPcPower_Request::_request_stu_type arg)
  {
    msg_.request_stu = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::srv::TurnoffPcPower_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::srv::TurnoffPcPower_Request>()
{
  return capella_ros_msg::srv::builder::Init_TurnoffPcPower_Request_request_stu();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace srv
{

namespace builder
{

class Init_TurnoffPcPower_Response_response_stu
{
public:
  Init_TurnoffPcPower_Response_response_stu()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::srv::TurnoffPcPower_Response response_stu(::capella_ros_msg::srv::TurnoffPcPower_Response::_response_stu_type arg)
  {
    msg_.response_stu = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::srv::TurnoffPcPower_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::srv::TurnoffPcPower_Response>()
{
  return capella_ros_msg::srv::builder::Init_TurnoffPcPower_Response_response_stu();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__SRV__DETAIL__TURNOFF_PC_POWER__BUILDER_HPP_
