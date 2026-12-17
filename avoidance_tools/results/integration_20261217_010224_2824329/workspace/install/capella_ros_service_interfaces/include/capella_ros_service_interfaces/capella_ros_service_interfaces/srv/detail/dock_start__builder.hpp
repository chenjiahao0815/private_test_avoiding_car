// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_service_interfaces:srv/DockStart.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__DOCK_START__BUILDER_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__DOCK_START__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_service_interfaces/srv/detail/dock_start__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_service_interfaces
{

namespace srv
{

namespace builder
{

class Init_DockStart_Request_delta
{
public:
  explicit Init_DockStart_Request_delta(::capella_ros_service_interfaces::srv::DockStart_Request & msg)
  : msg_(msg)
  {}
  ::capella_ros_service_interfaces::srv::DockStart_Request delta(::capella_ros_service_interfaces::srv::DockStart_Request::_delta_type arg)
  {
    msg_.delta = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::DockStart_Request msg_;
};

class Init_DockStart_Request_protocol
{
public:
  explicit Init_DockStart_Request_protocol(::capella_ros_service_interfaces::srv::DockStart_Request & msg)
  : msg_(msg)
  {}
  Init_DockStart_Request_delta protocol(::capella_ros_service_interfaces::srv::DockStart_Request::_protocol_type arg)
  {
    msg_.protocol = std::move(arg);
    return Init_DockStart_Request_delta(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::DockStart_Request msg_;
};

class Init_DockStart_Request_marker
{
public:
  explicit Init_DockStart_Request_marker(::capella_ros_service_interfaces::srv::DockStart_Request & msg)
  : msg_(msg)
  {}
  Init_DockStart_Request_protocol marker(::capella_ros_service_interfaces::srv::DockStart_Request::_marker_type arg)
  {
    msg_.marker = std::move(arg);
    return Init_DockStart_Request_protocol(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::DockStart_Request msg_;
};

class Init_DockStart_Request_mac
{
public:
  Init_DockStart_Request_mac()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DockStart_Request_marker mac(::capella_ros_service_interfaces::srv::DockStart_Request::_mac_type arg)
  {
    msg_.mac = std::move(arg);
    return Init_DockStart_Request_marker(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::DockStart_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::srv::DockStart_Request>()
{
  return capella_ros_service_interfaces::srv::builder::Init_DockStart_Request_mac();
}

}  // namespace capella_ros_service_interfaces


namespace capella_ros_service_interfaces
{

namespace srv
{

namespace builder
{

class Init_DockStart_Response_message
{
public:
  explicit Init_DockStart_Response_message(::capella_ros_service_interfaces::srv::DockStart_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_service_interfaces::srv::DockStart_Response message(::capella_ros_service_interfaces::srv::DockStart_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::DockStart_Response msg_;
};

class Init_DockStart_Response_code
{
public:
  Init_DockStart_Response_code()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DockStart_Response_message code(::capella_ros_service_interfaces::srv::DockStart_Response::_code_type arg)
  {
    msg_.code = std::move(arg);
    return Init_DockStart_Response_message(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::DockStart_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::srv::DockStart_Response>()
{
  return capella_ros_service_interfaces::srv::builder::Init_DockStart_Response_code();
}

}  // namespace capella_ros_service_interfaces

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__DOCK_START__BUILDER_HPP_
