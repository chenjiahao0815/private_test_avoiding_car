// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/HighlightZones.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__HIGHLIGHT_ZONES__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__HIGHLIGHT_ZONES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/highlight_zones__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_HighlightZones_zones
{
public:
  explicit Init_HighlightZones_zones(::capella_ros_msg::msg::HighlightZones & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::HighlightZones zones(::capella_ros_msg::msg::HighlightZones::_zones_type arg)
  {
    msg_.zones = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::HighlightZones msg_;
};

class Init_HighlightZones_header
{
public:
  Init_HighlightZones_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HighlightZones_zones header(::capella_ros_msg::msg::HighlightZones::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_HighlightZones_zones(msg_);
  }

private:
  ::capella_ros_msg::msg::HighlightZones msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::HighlightZones>()
{
  return capella_ros_msg::msg::builder::Init_HighlightZones_header();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__HIGHLIGHT_ZONES__BUILDER_HPP_
