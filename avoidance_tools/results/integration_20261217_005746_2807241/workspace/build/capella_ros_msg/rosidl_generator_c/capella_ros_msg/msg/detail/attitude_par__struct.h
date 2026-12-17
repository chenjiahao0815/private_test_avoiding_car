// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/AttitudePar.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__ATTITUDE_PAR__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__ATTITUDE_PAR__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/AttitudePar in the package capella_ros_msg.
/**
  * 姿态状态
 */
typedef struct capella_ros_msg__msg__AttitudePar
{
  /// 翻滚角
  double roll;
  /// 俯仰角
  double pitch;
  /// 方位角
  double yaw;
} capella_ros_msg__msg__AttitudePar;

// Struct for a sequence of capella_ros_msg__msg__AttitudePar.
typedef struct capella_ros_msg__msg__AttitudePar__Sequence
{
  capella_ros_msg__msg__AttitudePar * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__AttitudePar__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__ATTITUDE_PAR__STRUCT_H_
