// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from garage_road_model:msg/RoadModel.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL__BUILDER_HPP_
#define GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "garage_road_model/msg/detail/road_model__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace garage_road_model
{

namespace msg
{

namespace builder
{

class Init_RoadModel_centerlines
{
public:
  explicit Init_RoadModel_centerlines(::garage_road_model::msg::RoadModel & msg)
  : msg_(msg)
  {}
  ::garage_road_model::msg::RoadModel centerlines(::garage_road_model::msg::RoadModel::_centerlines_type arg)
  {
    msg_.centerlines = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_road_model::msg::RoadModel msg_;
};

class Init_RoadModel_side_b
{
public:
  explicit Init_RoadModel_side_b(::garage_road_model::msg::RoadModel & msg)
  : msg_(msg)
  {}
  Init_RoadModel_centerlines side_b(::garage_road_model::msg::RoadModel::_side_b_type arg)
  {
    msg_.side_b = std::move(arg);
    return Init_RoadModel_centerlines(msg_);
  }

private:
  ::garage_road_model::msg::RoadModel msg_;
};

class Init_RoadModel_side_a
{
public:
  explicit Init_RoadModel_side_a(::garage_road_model::msg::RoadModel & msg)
  : msg_(msg)
  {}
  Init_RoadModel_side_b side_a(::garage_road_model::msg::RoadModel::_side_a_type arg)
  {
    msg_.side_a = std::move(arg);
    return Init_RoadModel_side_b(msg_);
  }

private:
  ::garage_road_model::msg::RoadModel msg_;
};

class Init_RoadModel_end_cap
{
public:
  explicit Init_RoadModel_end_cap(::garage_road_model::msg::RoadModel & msg)
  : msg_(msg)
  {}
  Init_RoadModel_side_a end_cap(::garage_road_model::msg::RoadModel::_end_cap_type arg)
  {
    msg_.end_cap = std::move(arg);
    return Init_RoadModel_side_a(msg_);
  }

private:
  ::garage_road_model::msg::RoadModel msg_;
};

class Init_RoadModel_start_cap
{
public:
  explicit Init_RoadModel_start_cap(::garage_road_model::msg::RoadModel & msg)
  : msg_(msg)
  {}
  Init_RoadModel_end_cap start_cap(::garage_road_model::msg::RoadModel::_start_cap_type arg)
  {
    msg_.start_cap = std::move(arg);
    return Init_RoadModel_end_cap(msg_);
  }

private:
  ::garage_road_model::msg::RoadModel msg_;
};

class Init_RoadModel_source_index
{
public:
  Init_RoadModel_source_index()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RoadModel_start_cap source_index(::garage_road_model::msg::RoadModel::_source_index_type arg)
  {
    msg_.source_index = std::move(arg);
    return Init_RoadModel_start_cap(msg_);
  }

private:
  ::garage_road_model::msg::RoadModel msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_road_model::msg::RoadModel>()
{
  return garage_road_model::msg::builder::Init_RoadModel_source_index();
}

}  // namespace garage_road_model

#endif  // GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL__BUILDER_HPP_
