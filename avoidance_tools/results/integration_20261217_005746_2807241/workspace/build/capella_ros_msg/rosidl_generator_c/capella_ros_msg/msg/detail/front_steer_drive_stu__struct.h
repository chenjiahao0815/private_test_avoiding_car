// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/FrontSteerDriveStu.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_STU__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_STU__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/FrontSteerDriveStu in the package capella_ros_msg.
/**
  * 前轮转向 + 后桥驱动实际状态
  * 坐标系：x 前、y 左、z 上
 */
typedef struct capella_ros_msg__msg__FrontSteerDriveStu
{
  std_msgs__msg__Header header;
  /// 后桥中心线速度，m/s，前进为正
  float linear_x;
  /// 前轮转角（经过减速器的最终输出），rad，左转为正
  float front_steer_angle;
  /// 前轮转速（经过减速器的最终输出），rpm，绕z正向为正
  float front_wheel_speed;
} capella_ros_msg__msg__FrontSteerDriveStu;

// Struct for a sequence of capella_ros_msg__msg__FrontSteerDriveStu.
typedef struct capella_ros_msg__msg__FrontSteerDriveStu__Sequence
{
  capella_ros_msg__msg__FrontSteerDriveStu * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__FrontSteerDriveStu__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_STU__STRUCT_H_
