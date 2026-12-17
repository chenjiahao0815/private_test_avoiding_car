// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/MultiRobotsInfo.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__MULTI_ROBOTS_INFO__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__MULTI_ROBOTS_INFO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/multi_robots_info__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_MultiRobotsInfo_data
{
public:
  explicit Init_MultiRobotsInfo_data(::capella_ros_msg::msg::MultiRobotsInfo & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::MultiRobotsInfo data(::capella_ros_msg::msg::MultiRobotsInfo::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::MultiRobotsInfo msg_;
};

class Init_MultiRobotsInfo_type
{
public:
  Init_MultiRobotsInfo_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MultiRobotsInfo_data type(::capella_ros_msg::msg::MultiRobotsInfo::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_MultiRobotsInfo_data(msg_);
  }

private:
  ::capella_ros_msg::msg::MultiRobotsInfo msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::MultiRobotsInfo>()
{
  return capella_ros_msg::msg::builder::Init_MultiRobotsInfo_type();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__MULTI_ROBOTS_INFO__BUILDER_HPP_
