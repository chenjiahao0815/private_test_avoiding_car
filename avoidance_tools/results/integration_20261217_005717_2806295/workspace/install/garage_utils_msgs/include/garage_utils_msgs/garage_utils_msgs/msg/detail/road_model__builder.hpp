// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from garage_utils_msgs:msg/RoadModel.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL__BUILDER_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "garage_utils_msgs/msg/detail/road_model__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace garage_utils_msgs
{

namespace msg
{

namespace builder
{

class Init_RoadModel_side_b
{
public:
  explicit Init_RoadModel_side_b(::garage_utils_msgs::msg::RoadModel & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::msg::RoadModel side_b(::garage_utils_msgs::msg::RoadModel::_side_b_type arg)
  {
    msg_.side_b = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::msg::RoadModel msg_;
};

class Init_RoadModel_side_a
{
public:
  explicit Init_RoadModel_side_a(::garage_utils_msgs::msg::RoadModel & msg)
  : msg_(msg)
  {}
  Init_RoadModel_side_b side_a(::garage_utils_msgs::msg::RoadModel::_side_a_type arg)
  {
    msg_.side_a = std::move(arg);
    return Init_RoadModel_side_b(msg_);
  }

private:
  ::garage_utils_msgs::msg::RoadModel msg_;
};

class Init_RoadModel_end_cap
{
public:
  explicit Init_RoadModel_end_cap(::garage_utils_msgs::msg::RoadModel & msg)
  : msg_(msg)
  {}
  Init_RoadModel_side_a end_cap(::garage_utils_msgs::msg::RoadModel::_end_cap_type arg)
  {
    msg_.end_cap = std::move(arg);
    return Init_RoadModel_side_a(msg_);
  }

private:
  ::garage_utils_msgs::msg::RoadModel msg_;
};

class Init_RoadModel_start_cap
{
public:
  explicit Init_RoadModel_start_cap(::garage_utils_msgs::msg::RoadModel & msg)
  : msg_(msg)
  {}
  Init_RoadModel_end_cap start_cap(::garage_utils_msgs::msg::RoadModel::_start_cap_type arg)
  {
    msg_.start_cap = std::move(arg);
    return Init_RoadModel_end_cap(msg_);
  }

private:
  ::garage_utils_msgs::msg::RoadModel msg_;
};

class Init_RoadModel_source_index
{
public:
  Init_RoadModel_source_index()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RoadModel_start_cap source_index(::garage_utils_msgs::msg::RoadModel::_source_index_type arg)
  {
    msg_.source_index = std::move(arg);
    return Init_RoadModel_start_cap(msg_);
  }

private:
  ::garage_utils_msgs::msg::RoadModel msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::msg::RoadModel>()
{
  return garage_utils_msgs::msg::builder::Init_RoadModel_source_index();
}

}  // namespace garage_utils_msgs

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL__BUILDER_HPP_
