// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/PolygonWithId.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__POLYGON_WITH_ID__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__POLYGON_WITH_ID__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/polygon_with_id__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_PolygonWithId_uuid
{
public:
  explicit Init_PolygonWithId_uuid(::capella_ros_msg::msg::PolygonWithId & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::PolygonWithId uuid(::capella_ros_msg::msg::PolygonWithId::_uuid_type arg)
  {
    msg_.uuid = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::PolygonWithId msg_;
};

class Init_PolygonWithId_polygon
{
public:
  Init_PolygonWithId_polygon()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PolygonWithId_uuid polygon(::capella_ros_msg::msg::PolygonWithId::_polygon_type arg)
  {
    msg_.polygon = std::move(arg);
    return Init_PolygonWithId_uuid(msg_);
  }

private:
  ::capella_ros_msg::msg::PolygonWithId msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::PolygonWithId>()
{
  return capella_ros_msg::msg::builder::Init_PolygonWithId_polygon();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__POLYGON_WITH_ID__BUILDER_HPP_
