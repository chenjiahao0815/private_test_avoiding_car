// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:srv/SpeedControl.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__SRV__DETAIL__SPEED_CONTROL__BUILDER_HPP_
#define CAPELLA_ROS_MSG__SRV__DETAIL__SPEED_CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/srv/detail/speed_control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace srv
{

namespace builder
{

class Init_SpeedControl_Request_end
{
public:
  explicit Init_SpeedControl_Request_end(::capella_ros_msg::srv::SpeedControl_Request & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::srv::SpeedControl_Request end(::capella_ros_msg::srv::SpeedControl_Request::_end_type arg)
  {
    msg_.end = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::srv::SpeedControl_Request msg_;
};

class Init_SpeedControl_Request_start
{
public:
  explicit Init_SpeedControl_Request_start(::capella_ros_msg::srv::SpeedControl_Request & msg)
  : msg_(msg)
  {}
  Init_SpeedControl_Request_end start(::capella_ros_msg::srv::SpeedControl_Request::_start_type arg)
  {
    msg_.start = std::move(arg);
    return Init_SpeedControl_Request_end(msg_);
  }

private:
  ::capella_ros_msg::srv::SpeedControl_Request msg_;
};

class Init_SpeedControl_Request_acc
{
public:
  explicit Init_SpeedControl_Request_acc(::capella_ros_msg::srv::SpeedControl_Request & msg)
  : msg_(msg)
  {}
  Init_SpeedControl_Request_start acc(::capella_ros_msg::srv::SpeedControl_Request::_acc_type arg)
  {
    msg_.acc = std::move(arg);
    return Init_SpeedControl_Request_start(msg_);
  }

private:
  ::capella_ros_msg::srv::SpeedControl_Request msg_;
};

class Init_SpeedControl_Request_use_acc
{
public:
  explicit Init_SpeedControl_Request_use_acc(::capella_ros_msg::srv::SpeedControl_Request & msg)
  : msg_(msg)
  {}
  Init_SpeedControl_Request_acc use_acc(::capella_ros_msg::srv::SpeedControl_Request::_use_acc_type arg)
  {
    msg_.use_acc = std::move(arg);
    return Init_SpeedControl_Request_acc(msg_);
  }

private:
  ::capella_ros_msg::srv::SpeedControl_Request msg_;
};

class Init_SpeedControl_Request_linear
{
public:
  Init_SpeedControl_Request_linear()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SpeedControl_Request_use_acc linear(::capella_ros_msg::srv::SpeedControl_Request::_linear_type arg)
  {
    msg_.linear = std::move(arg);
    return Init_SpeedControl_Request_use_acc(msg_);
  }

private:
  ::capella_ros_msg::srv::SpeedControl_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::srv::SpeedControl_Request>()
{
  return capella_ros_msg::srv::builder::Init_SpeedControl_Request_linear();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace srv
{

namespace builder
{

class Init_SpeedControl_Response_dist
{
public:
  explicit Init_SpeedControl_Response_dist(::capella_ros_msg::srv::SpeedControl_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::srv::SpeedControl_Response dist(::capella_ros_msg::srv::SpeedControl_Response::_dist_type arg)
  {
    msg_.dist = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::srv::SpeedControl_Response msg_;
};

class Init_SpeedControl_Response_time
{
public:
  explicit Init_SpeedControl_Response_time(::capella_ros_msg::srv::SpeedControl_Response & msg)
  : msg_(msg)
  {}
  Init_SpeedControl_Response_dist time(::capella_ros_msg::srv::SpeedControl_Response::_time_type arg)
  {
    msg_.time = std::move(arg);
    return Init_SpeedControl_Response_dist(msg_);
  }

private:
  ::capella_ros_msg::srv::SpeedControl_Response msg_;
};

class Init_SpeedControl_Response_reason
{
public:
  explicit Init_SpeedControl_Response_reason(::capella_ros_msg::srv::SpeedControl_Response & msg)
  : msg_(msg)
  {}
  Init_SpeedControl_Response_time reason(::capella_ros_msg::srv::SpeedControl_Response::_reason_type arg)
  {
    msg_.reason = std::move(arg);
    return Init_SpeedControl_Response_time(msg_);
  }

private:
  ::capella_ros_msg::srv::SpeedControl_Response msg_;
};

class Init_SpeedControl_Response_success
{
public:
  Init_SpeedControl_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SpeedControl_Response_reason success(::capella_ros_msg::srv::SpeedControl_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SpeedControl_Response_reason(msg_);
  }

private:
  ::capella_ros_msg::srv::SpeedControl_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::srv::SpeedControl_Response>()
{
  return capella_ros_msg::srv::builder::Init_SpeedControl_Response_success();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__SRV__DETAIL__SPEED_CONTROL__BUILDER_HPP_
