// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/ParameterDefinition.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_DEFINITION__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_DEFINITION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/parameter_definition__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_ParameterDefinition_display_name
{
public:
  explicit Init_ParameterDefinition_display_name(::capella_ros_msg::msg::ParameterDefinition & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::ParameterDefinition display_name(::capella_ros_msg::msg::ParameterDefinition::_display_name_type arg)
  {
    msg_.display_name = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::ParameterDefinition msg_;
};

class Init_ParameterDefinition_group_name
{
public:
  explicit Init_ParameterDefinition_group_name(::capella_ros_msg::msg::ParameterDefinition & msg)
  : msg_(msg)
  {}
  Init_ParameterDefinition_display_name group_name(::capella_ros_msg::msg::ParameterDefinition::_group_name_type arg)
  {
    msg_.group_name = std::move(arg);
    return Init_ParameterDefinition_display_name(msg_);
  }

private:
  ::capella_ros_msg::msg::ParameterDefinition msg_;
};

class Init_ParameterDefinition_description
{
public:
  explicit Init_ParameterDefinition_description(::capella_ros_msg::msg::ParameterDefinition & msg)
  : msg_(msg)
  {}
  Init_ParameterDefinition_group_name description(::capella_ros_msg::msg::ParameterDefinition::_description_type arg)
  {
    msg_.description = std::move(arg);
    return Init_ParameterDefinition_group_name(msg_);
  }

private:
  ::capella_ros_msg::msg::ParameterDefinition msg_;
};

class Init_ParameterDefinition_value
{
public:
  explicit Init_ParameterDefinition_value(::capella_ros_msg::msg::ParameterDefinition & msg)
  : msg_(msg)
  {}
  Init_ParameterDefinition_description value(::capella_ros_msg::msg::ParameterDefinition::_value_type arg)
  {
    msg_.value = std::move(arg);
    return Init_ParameterDefinition_description(msg_);
  }

private:
  ::capella_ros_msg::msg::ParameterDefinition msg_;
};

class Init_ParameterDefinition_parameter_name
{
public:
  Init_ParameterDefinition_parameter_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ParameterDefinition_value parameter_name(::capella_ros_msg::msg::ParameterDefinition::_parameter_name_type arg)
  {
    msg_.parameter_name = std::move(arg);
    return Init_ParameterDefinition_value(msg_);
  }

private:
  ::capella_ros_msg::msg::ParameterDefinition msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::ParameterDefinition>()
{
  return capella_ros_msg::msg::builder::Init_ParameterDefinition_parameter_name();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_DEFINITION__BUILDER_HPP_
