// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/RobotInfo.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_INFO__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_INFO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/robot_info__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_RobotInfo_path
{
public:
  explicit Init_RobotInfo_path(::capella_ros_msg::msg::RobotInfo & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::RobotInfo path(::capella_ros_msg::msg::RobotInfo::_path_type arg)
  {
    msg_.path = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::RobotInfo msg_;
};

class Init_RobotInfo_pose
{
public:
  explicit Init_RobotInfo_pose(::capella_ros_msg::msg::RobotInfo & msg)
  : msg_(msg)
  {}
  Init_RobotInfo_path pose(::capella_ros_msg::msg::RobotInfo::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_RobotInfo_path(msg_);
  }

private:
  ::capella_ros_msg::msg::RobotInfo msg_;
};

class Init_RobotInfo_priority
{
public:
  explicit Init_RobotInfo_priority(::capella_ros_msg::msg::RobotInfo & msg)
  : msg_(msg)
  {}
  Init_RobotInfo_pose priority(::capella_ros_msg::msg::RobotInfo::_priority_type arg)
  {
    msg_.priority = std::move(arg);
    return Init_RobotInfo_pose(msg_);
  }

private:
  ::capella_ros_msg::msg::RobotInfo msg_;
};

class Init_RobotInfo_namespace_name
{
public:
  Init_RobotInfo_namespace_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RobotInfo_priority namespace_name(::capella_ros_msg::msg::RobotInfo::_namespace_name_type arg)
  {
    msg_.namespace_name = std::move(arg);
    return Init_RobotInfo_priority(msg_);
  }

private:
  ::capella_ros_msg::msg::RobotInfo msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::RobotInfo>()
{
  return capella_ros_msg::msg::builder::Init_RobotInfo_namespace_name();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_INFO__BUILDER_HPP_
