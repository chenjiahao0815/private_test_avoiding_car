// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:srv/IsCarPassable.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__SRV__DETAIL__IS_CAR_PASSABLE__BUILDER_HPP_
#define CAPELLA_ROS_MSG__SRV__DETAIL__IS_CAR_PASSABLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/srv/detail/is_car_passable__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace srv
{

namespace builder
{

class Init_IsCarPassable_Request_find_parking_point
{
public:
  explicit Init_IsCarPassable_Request_find_parking_point(::capella_ros_msg::srv::IsCarPassable_Request & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::srv::IsCarPassable_Request find_parking_point(::capella_ros_msg::srv::IsCarPassable_Request::_find_parking_point_type arg)
  {
    msg_.find_parking_point = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::srv::IsCarPassable_Request msg_;
};

class Init_IsCarPassable_Request_size
{
public:
  explicit Init_IsCarPassable_Request_size(::capella_ros_msg::srv::IsCarPassable_Request & msg)
  : msg_(msg)
  {}
  Init_IsCarPassable_Request_find_parking_point size(::capella_ros_msg::srv::IsCarPassable_Request::_size_type arg)
  {
    msg_.size = std::move(arg);
    return Init_IsCarPassable_Request_find_parking_point(msg_);
  }

private:
  ::capella_ros_msg::srv::IsCarPassable_Request msg_;
};

class Init_IsCarPassable_Request_car_pose
{
public:
  explicit Init_IsCarPassable_Request_car_pose(::capella_ros_msg::srv::IsCarPassable_Request & msg)
  : msg_(msg)
  {}
  Init_IsCarPassable_Request_size car_pose(::capella_ros_msg::srv::IsCarPassable_Request::_car_pose_type arg)
  {
    msg_.car_pose = std::move(arg);
    return Init_IsCarPassable_Request_size(msg_);
  }

private:
  ::capella_ros_msg::srv::IsCarPassable_Request msg_;
};

class Init_IsCarPassable_Request_robot_pose
{
public:
  Init_IsCarPassable_Request_robot_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_IsCarPassable_Request_car_pose robot_pose(::capella_ros_msg::srv::IsCarPassable_Request::_robot_pose_type arg)
  {
    msg_.robot_pose = std::move(arg);
    return Init_IsCarPassable_Request_car_pose(msg_);
  }

private:
  ::capella_ros_msg::srv::IsCarPassable_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::srv::IsCarPassable_Request>()
{
  return capella_ros_msg::srv::builder::Init_IsCarPassable_Request_robot_pose();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace srv
{

namespace builder
{

class Init_IsCarPassable_Response_is_car_passable
{
public:
  Init_IsCarPassable_Response_is_car_passable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::srv::IsCarPassable_Response is_car_passable(::capella_ros_msg::srv::IsCarPassable_Response::_is_car_passable_type arg)
  {
    msg_.is_car_passable = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::srv::IsCarPassable_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::srv::IsCarPassable_Response>()
{
  return capella_ros_msg::srv::builder::Init_IsCarPassable_Response_is_car_passable();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__SRV__DETAIL__IS_CAR_PASSABLE__BUILDER_HPP_
