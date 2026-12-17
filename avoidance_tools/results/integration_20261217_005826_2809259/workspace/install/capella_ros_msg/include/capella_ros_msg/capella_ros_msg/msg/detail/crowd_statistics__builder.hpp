// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/CrowdStatistics.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CROWD_STATISTICS__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CROWD_STATISTICS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/crowd_statistics__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_CrowdStatistics_start_end
{
public:
  explicit Init_CrowdStatistics_start_end(::capella_ros_msg::msg::CrowdStatistics & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::CrowdStatistics start_end(::capella_ros_msg::msg::CrowdStatistics::_start_end_type arg)
  {
    msg_.start_end = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::CrowdStatistics msg_;
};

class Init_CrowdStatistics_face_uuid
{
public:
  explicit Init_CrowdStatistics_face_uuid(::capella_ros_msg::msg::CrowdStatistics & msg)
  : msg_(msg)
  {}
  Init_CrowdStatistics_start_end face_uuid(::capella_ros_msg::msg::CrowdStatistics::_face_uuid_type arg)
  {
    msg_.face_uuid = std::move(arg);
    return Init_CrowdStatistics_start_end(msg_);
  }

private:
  ::capella_ros_msg::msg::CrowdStatistics msg_;
};

class Init_CrowdStatistics_camera_id
{
public:
  Init_CrowdStatistics_camera_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CrowdStatistics_face_uuid camera_id(::capella_ros_msg::msg::CrowdStatistics::_camera_id_type arg)
  {
    msg_.camera_id = std::move(arg);
    return Init_CrowdStatistics_face_uuid(msg_);
  }

private:
  ::capella_ros_msg::msg::CrowdStatistics msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::CrowdStatistics>()
{
  return capella_ros_msg::msg::builder::Init_CrowdStatistics_camera_id();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CROWD_STATISTICS__BUILDER_HPP_
