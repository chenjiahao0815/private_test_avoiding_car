// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/UwbData.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__UWB_DATA__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__UWB_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/uwb_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_UwbData_angle
{
public:
  explicit Init_UwbData_angle(::capella_ros_msg::msg::UwbData & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::UwbData angle(::capella_ros_msg::msg::UwbData::_angle_type arg)
  {
    msg_.angle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::UwbData msg_;
};

class Init_UwbData_distance
{
public:
  explicit Init_UwbData_distance(::capella_ros_msg::msg::UwbData & msg)
  : msg_(msg)
  {}
  Init_UwbData_angle distance(::capella_ros_msg::msg::UwbData::_distance_type arg)
  {
    msg_.distance = std::move(arg);
    return Init_UwbData_angle(msg_);
  }

private:
  ::capella_ros_msg::msg::UwbData msg_;
};

class Init_UwbData_y_cord
{
public:
  explicit Init_UwbData_y_cord(::capella_ros_msg::msg::UwbData & msg)
  : msg_(msg)
  {}
  Init_UwbData_distance y_cord(::capella_ros_msg::msg::UwbData::_y_cord_type arg)
  {
    msg_.y_cord = std::move(arg);
    return Init_UwbData_distance(msg_);
  }

private:
  ::capella_ros_msg::msg::UwbData msg_;
};

class Init_UwbData_x_cord
{
public:
  explicit Init_UwbData_x_cord(::capella_ros_msg::msg::UwbData & msg)
  : msg_(msg)
  {}
  Init_UwbData_y_cord x_cord(::capella_ros_msg::msg::UwbData::_x_cord_type arg)
  {
    msg_.x_cord = std::move(arg);
    return Init_UwbData_y_cord(msg_);
  }

private:
  ::capella_ros_msg::msg::UwbData msg_;
};

class Init_UwbData_header
{
public:
  Init_UwbData_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_UwbData_x_cord header(::capella_ros_msg::msg::UwbData::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_UwbData_x_cord(msg_);
  }

private:
  ::capella_ros_msg::msg::UwbData msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::UwbData>()
{
  return capella_ros_msg::msg::builder::Init_UwbData_header();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__UWB_DATA__BUILDER_HPP_
