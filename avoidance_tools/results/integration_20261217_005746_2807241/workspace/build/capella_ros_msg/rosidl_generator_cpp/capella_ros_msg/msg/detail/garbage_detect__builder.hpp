// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/GarbageDetect.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/garbage_detect__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_GarbageDetect_class_code
{
public:
  explicit Init_GarbageDetect_class_code(::capella_ros_msg::msg::GarbageDetect & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::GarbageDetect class_code(::capella_ros_msg::msg::GarbageDetect::_class_code_type arg)
  {
    msg_.class_code = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::GarbageDetect msg_;
};

class Init_GarbageDetect_bbox_corner_points
{
public:
  explicit Init_GarbageDetect_bbox_corner_points(::capella_ros_msg::msg::GarbageDetect & msg)
  : msg_(msg)
  {}
  Init_GarbageDetect_class_code bbox_corner_points(::capella_ros_msg::msg::GarbageDetect::_bbox_corner_points_type arg)
  {
    msg_.bbox_corner_points = std::move(arg);
    return Init_GarbageDetect_class_code(msg_);
  }

private:
  ::capella_ros_msg::msg::GarbageDetect msg_;
};

class Init_GarbageDetect_class_id
{
public:
  explicit Init_GarbageDetect_class_id(::capella_ros_msg::msg::GarbageDetect & msg)
  : msg_(msg)
  {}
  Init_GarbageDetect_bbox_corner_points class_id(::capella_ros_msg::msg::GarbageDetect::_class_id_type arg)
  {
    msg_.class_id = std::move(arg);
    return Init_GarbageDetect_bbox_corner_points(msg_);
  }

private:
  ::capella_ros_msg::msg::GarbageDetect msg_;
};

class Init_GarbageDetect_pose
{
public:
  Init_GarbageDetect_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GarbageDetect_class_id pose(::capella_ros_msg::msg::GarbageDetect::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_GarbageDetect_class_id(msg_);
  }

private:
  ::capella_ros_msg::msg::GarbageDetect msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::GarbageDetect>()
{
  return capella_ros_msg::msg::builder::Init_GarbageDetect_pose();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT__BUILDER_HPP_
