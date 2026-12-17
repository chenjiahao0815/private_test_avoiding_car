// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from garage_road_model:msg/RoadModelArray.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL_ARRAY__BUILDER_HPP_
#define GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "garage_road_model/msg/detail/road_model_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace garage_road_model
{

namespace msg
{

namespace builder
{

class Init_RoadModelArray_roads
{
public:
  explicit Init_RoadModelArray_roads(::garage_road_model::msg::RoadModelArray & msg)
  : msg_(msg)
  {}
  ::garage_road_model::msg::RoadModelArray roads(::garage_road_model::msg::RoadModelArray::_roads_type arg)
  {
    msg_.roads = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_road_model::msg::RoadModelArray msg_;
};

class Init_RoadModelArray_revision
{
public:
  explicit Init_RoadModelArray_revision(::garage_road_model::msg::RoadModelArray & msg)
  : msg_(msg)
  {}
  Init_RoadModelArray_roads revision(::garage_road_model::msg::RoadModelArray::_revision_type arg)
  {
    msg_.revision = std::move(arg);
    return Init_RoadModelArray_roads(msg_);
  }

private:
  ::garage_road_model::msg::RoadModelArray msg_;
};

class Init_RoadModelArray_header
{
public:
  Init_RoadModelArray_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RoadModelArray_revision header(::garage_road_model::msg::RoadModelArray::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_RoadModelArray_revision(msg_);
  }

private:
  ::garage_road_model::msg::RoadModelArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_road_model::msg::RoadModelArray>()
{
  return garage_road_model::msg::builder::Init_RoadModelArray_header();
}

}  // namespace garage_road_model

#endif  // GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL_ARRAY__BUILDER_HPP_
