// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from garage_utils_msgs:msg/RoadModelArray.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL_ARRAY__BUILDER_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "garage_utils_msgs/msg/detail/road_model_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace garage_utils_msgs
{

namespace msg
{

namespace builder
{

class Init_RoadModelArray_roads
{
public:
  explicit Init_RoadModelArray_roads(::garage_utils_msgs::msg::RoadModelArray & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::msg::RoadModelArray roads(::garage_utils_msgs::msg::RoadModelArray::_roads_type arg)
  {
    msg_.roads = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::msg::RoadModelArray msg_;
};

class Init_RoadModelArray_revision
{
public:
  explicit Init_RoadModelArray_revision(::garage_utils_msgs::msg::RoadModelArray & msg)
  : msg_(msg)
  {}
  Init_RoadModelArray_roads revision(::garage_utils_msgs::msg::RoadModelArray::_revision_type arg)
  {
    msg_.revision = std::move(arg);
    return Init_RoadModelArray_roads(msg_);
  }

private:
  ::garage_utils_msgs::msg::RoadModelArray msg_;
};

class Init_RoadModelArray_header
{
public:
  Init_RoadModelArray_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RoadModelArray_revision header(::garage_utils_msgs::msg::RoadModelArray::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_RoadModelArray_revision(msg_);
  }

private:
  ::garage_utils_msgs::msg::RoadModelArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::msg::RoadModelArray>()
{
  return garage_utils_msgs::msg::builder::Init_RoadModelArray_header();
}

}  // namespace garage_utils_msgs

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL_ARRAY__BUILDER_HPP_
