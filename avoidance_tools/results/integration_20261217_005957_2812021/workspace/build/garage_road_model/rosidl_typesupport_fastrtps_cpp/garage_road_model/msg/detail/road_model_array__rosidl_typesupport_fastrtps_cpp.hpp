// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from garage_road_model:msg/RoadModelArray.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL_ARRAY__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL_ARRAY__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "garage_road_model/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "garage_road_model/msg/detail/road_model_array__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace garage_road_model
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_garage_road_model
cdr_serialize(
  const garage_road_model::msg::RoadModelArray & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_garage_road_model
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  garage_road_model::msg::RoadModelArray & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_garage_road_model
get_serialized_size(
  const garage_road_model::msg::RoadModelArray & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_garage_road_model
max_serialized_size_RoadModelArray(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace garage_road_model

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_garage_road_model
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, garage_road_model, msg, RoadModelArray)();

#ifdef __cplusplus
}
#endif

#endif  // GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL_ARRAY__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
