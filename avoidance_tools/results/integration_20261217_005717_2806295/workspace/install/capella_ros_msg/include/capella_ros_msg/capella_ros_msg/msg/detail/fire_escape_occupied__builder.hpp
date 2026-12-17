// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/FireEscapeOccupied.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__FIRE_ESCAPE_OCCUPIED__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__FIRE_ESCAPE_OCCUPIED__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/fire_escape_occupied__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_FireEscapeOccupied_image
{
public:
  explicit Init_FireEscapeOccupied_image(::capella_ros_msg::msg::FireEscapeOccupied & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::FireEscapeOccupied image(::capella_ros_msg::msg::FireEscapeOccupied::_image_type arg)
  {
    msg_.image = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::FireEscapeOccupied msg_;
};

class Init_FireEscapeOccupied_is_occupied
{
public:
  explicit Init_FireEscapeOccupied_is_occupied(::capella_ros_msg::msg::FireEscapeOccupied & msg)
  : msg_(msg)
  {}
  Init_FireEscapeOccupied_image is_occupied(::capella_ros_msg::msg::FireEscapeOccupied::_is_occupied_type arg)
  {
    msg_.is_occupied = std::move(arg);
    return Init_FireEscapeOccupied_image(msg_);
  }

private:
  ::capella_ros_msg::msg::FireEscapeOccupied msg_;
};

class Init_FireEscapeOccupied_uuid
{
public:
  explicit Init_FireEscapeOccupied_uuid(::capella_ros_msg::msg::FireEscapeOccupied & msg)
  : msg_(msg)
  {}
  Init_FireEscapeOccupied_is_occupied uuid(::capella_ros_msg::msg::FireEscapeOccupied::_uuid_type arg)
  {
    msg_.uuid = std::move(arg);
    return Init_FireEscapeOccupied_is_occupied(msg_);
  }

private:
  ::capella_ros_msg::msg::FireEscapeOccupied msg_;
};

class Init_FireEscapeOccupied_detect_time
{
public:
  Init_FireEscapeOccupied_detect_time()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FireEscapeOccupied_uuid detect_time(::capella_ros_msg::msg::FireEscapeOccupied::_detect_time_type arg)
  {
    msg_.detect_time = std::move(arg);
    return Init_FireEscapeOccupied_uuid(msg_);
  }

private:
  ::capella_ros_msg::msg::FireEscapeOccupied msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::FireEscapeOccupied>()
{
  return capella_ros_msg::msg::builder::Init_FireEscapeOccupied_detect_time();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__FIRE_ESCAPE_OCCUPIED__BUILDER_HPP_
