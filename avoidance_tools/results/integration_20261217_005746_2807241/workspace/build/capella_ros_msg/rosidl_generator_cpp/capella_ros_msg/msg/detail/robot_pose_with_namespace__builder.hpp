// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/RobotPoseWithNamespace.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_POSE_WITH_NAMESPACE__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_POSE_WITH_NAMESPACE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/robot_pose_with_namespace__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_RobotPoseWithNamespace_pose
{
public:
  explicit Init_RobotPoseWithNamespace_pose(::capella_ros_msg::msg::RobotPoseWithNamespace & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::RobotPoseWithNamespace pose(::capella_ros_msg::msg::RobotPoseWithNamespace::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::RobotPoseWithNamespace msg_;
};

class Init_RobotPoseWithNamespace_namespace_name
{
public:
  Init_RobotPoseWithNamespace_namespace_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RobotPoseWithNamespace_pose namespace_name(::capella_ros_msg::msg::RobotPoseWithNamespace::_namespace_name_type arg)
  {
    msg_.namespace_name = std::move(arg);
    return Init_RobotPoseWithNamespace_pose(msg_);
  }

private:
  ::capella_ros_msg::msg::RobotPoseWithNamespace msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::RobotPoseWithNamespace>()
{
  return capella_ros_msg::msg::builder::Init_RobotPoseWithNamespace_namespace_name();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_POSE_WITH_NAMESPACE__BUILDER_HPP_
