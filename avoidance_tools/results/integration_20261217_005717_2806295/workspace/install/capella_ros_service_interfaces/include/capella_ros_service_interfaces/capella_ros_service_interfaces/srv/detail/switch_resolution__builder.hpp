// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_service_interfaces:srv/SwitchResolution.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__SWITCH_RESOLUTION__BUILDER_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__SWITCH_RESOLUTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_service_interfaces/srv/detail/switch_resolution__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_service_interfaces
{

namespace srv
{

namespace builder
{

class Init_SwitchResolution_Request_resolution_mode
{
public:
  Init_SwitchResolution_Request_resolution_mode()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_service_interfaces::srv::SwitchResolution_Request resolution_mode(::capella_ros_service_interfaces::srv::SwitchResolution_Request::_resolution_mode_type arg)
  {
    msg_.resolution_mode = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::SwitchResolution_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::srv::SwitchResolution_Request>()
{
  return capella_ros_service_interfaces::srv::builder::Init_SwitchResolution_Request_resolution_mode();
}

}  // namespace capella_ros_service_interfaces


namespace capella_ros_service_interfaces
{

namespace srv
{

namespace builder
{

class Init_SwitchResolution_Response_success
{
public:
  explicit Init_SwitchResolution_Response_success(::capella_ros_service_interfaces::srv::SwitchResolution_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_service_interfaces::srv::SwitchResolution_Response success(::capella_ros_service_interfaces::srv::SwitchResolution_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::SwitchResolution_Response msg_;
};

class Init_SwitchResolution_Response_resolution_mode
{
public:
  Init_SwitchResolution_Response_resolution_mode()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SwitchResolution_Response_success resolution_mode(::capella_ros_service_interfaces::srv::SwitchResolution_Response::_resolution_mode_type arg)
  {
    msg_.resolution_mode = std::move(arg);
    return Init_SwitchResolution_Response_success(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::SwitchResolution_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::srv::SwitchResolution_Response>()
{
  return capella_ros_service_interfaces::srv::builder::Init_SwitchResolution_Response_resolution_mode();
}

}  // namespace capella_ros_service_interfaces

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__SWITCH_RESOLUTION__BUILDER_HPP_
