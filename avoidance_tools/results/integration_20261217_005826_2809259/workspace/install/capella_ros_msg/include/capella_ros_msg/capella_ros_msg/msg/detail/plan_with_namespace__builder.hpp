// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/PlanWithNamespace.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PLAN_WITH_NAMESPACE__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PLAN_WITH_NAMESPACE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/plan_with_namespace__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_PlanWithNamespace_path
{
public:
  explicit Init_PlanWithNamespace_path(::capella_ros_msg::msg::PlanWithNamespace & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::PlanWithNamespace path(::capella_ros_msg::msg::PlanWithNamespace::_path_type arg)
  {
    msg_.path = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::PlanWithNamespace msg_;
};

class Init_PlanWithNamespace_namespace_name
{
public:
  Init_PlanWithNamespace_namespace_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PlanWithNamespace_path namespace_name(::capella_ros_msg::msg::PlanWithNamespace::_namespace_name_type arg)
  {
    msg_.namespace_name = std::move(arg);
    return Init_PlanWithNamespace_path(msg_);
  }

private:
  ::capella_ros_msg::msg::PlanWithNamespace msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::PlanWithNamespace>()
{
  return capella_ros_msg::msg::builder::Init_PlanWithNamespace_namespace_name();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PLAN_WITH_NAMESPACE__BUILDER_HPP_
