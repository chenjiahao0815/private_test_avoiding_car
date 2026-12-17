// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/CarDetectSingle.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_SINGLE__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_SINGLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/car_detect_single__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_CarDetectSingle_speed
{
public:
  explicit Init_CarDetectSingle_speed(::capella_ros_msg::msg::CarDetectSingle & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::CarDetectSingle speed(::capella_ros_msg::msg::CarDetectSingle::_speed_type arg)
  {
    msg_.speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::CarDetectSingle msg_;
};

class Init_CarDetectSingle_size
{
public:
  explicit Init_CarDetectSingle_size(::capella_ros_msg::msg::CarDetectSingle & msg)
  : msg_(msg)
  {}
  Init_CarDetectSingle_speed size(::capella_ros_msg::msg::CarDetectSingle::_size_type arg)
  {
    msg_.size = std::move(arg);
    return Init_CarDetectSingle_speed(msg_);
  }

private:
  ::capella_ros_msg::msg::CarDetectSingle msg_;
};

class Init_CarDetectSingle_pose
{
public:
  Init_CarDetectSingle_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CarDetectSingle_size pose(::capella_ros_msg::msg::CarDetectSingle::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_CarDetectSingle_size(msg_);
  }

private:
  ::capella_ros_msg::msg::CarDetectSingle msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::CarDetectSingle>()
{
  return capella_ros_msg::msg::builder::Init_CarDetectSingle_pose();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_SINGLE__BUILDER_HPP_
