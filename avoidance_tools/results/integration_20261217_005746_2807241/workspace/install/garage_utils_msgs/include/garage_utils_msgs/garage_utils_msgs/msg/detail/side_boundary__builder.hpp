// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from garage_utils_msgs:msg/SideBoundary.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__SIDE_BOUNDARY__BUILDER_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__SIDE_BOUNDARY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "garage_utils_msgs/msg/detail/side_boundary__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace garage_utils_msgs
{

namespace msg
{

namespace builder
{

class Init_SideBoundary_length
{
public:
  explicit Init_SideBoundary_length(::garage_utils_msgs::msg::SideBoundary & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::msg::SideBoundary length(::garage_utils_msgs::msg::SideBoundary::_length_type arg)
  {
    msg_.length = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::msg::SideBoundary msg_;
};

class Init_SideBoundary_samples
{
public:
  explicit Init_SideBoundary_samples(::garage_utils_msgs::msg::SideBoundary & msg)
  : msg_(msg)
  {}
  Init_SideBoundary_length samples(::garage_utils_msgs::msg::SideBoundary::_samples_type arg)
  {
    msg_.samples = std::move(arg);
    return Init_SideBoundary_length(msg_);
  }

private:
  ::garage_utils_msgs::msg::SideBoundary msg_;
};

class Init_SideBoundary_raw
{
public:
  Init_SideBoundary_raw()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SideBoundary_samples raw(::garage_utils_msgs::msg::SideBoundary::_raw_type arg)
  {
    msg_.raw = std::move(arg);
    return Init_SideBoundary_samples(msg_);
  }

private:
  ::garage_utils_msgs::msg::SideBoundary msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::msg::SideBoundary>()
{
  return garage_utils_msgs::msg::builder::Init_SideBoundary_raw();
}

}  // namespace garage_utils_msgs

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__SIDE_BOUNDARY__BUILDER_HPP_
