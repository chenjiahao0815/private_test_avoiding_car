// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/CarPassable.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CAR_PASSABLE__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CAR_PASSABLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/car_passable__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_CarPassable_car_information
{
public:
  explicit Init_CarPassable_car_information(::capella_ros_msg::msg::CarPassable & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::CarPassable car_information(::capella_ros_msg::msg::CarPassable::_car_information_type arg)
  {
    msg_.car_information = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::CarPassable msg_;
};

class Init_CarPassable_passable
{
public:
  Init_CarPassable_passable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CarPassable_car_information passable(::capella_ros_msg::msg::CarPassable::_passable_type arg)
  {
    msg_.passable = std::move(arg);
    return Init_CarPassable_car_information(msg_);
  }

private:
  ::capella_ros_msg::msg::CarPassable msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::CarPassable>()
{
  return capella_ros_msg::msg::builder::Init_CarPassable_passable();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CAR_PASSABLE__BUILDER_HPP_
