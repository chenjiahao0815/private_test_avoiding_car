// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/WheelSpeed.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__WHEEL_SPEED__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__WHEEL_SPEED__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/WheelSpeed in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__WheelSpeed
{
  /// 左侧轮转速，单位r/min，放大10倍（保留一位小数），正转为前进（正转为正），反转为后退
  int16_t left_wheel_speed;
  /// 右侧轮转速，单位r/min，放大10倍（保留一位小数）
  int16_t right_wheel_speed;
} capella_ros_msg__msg__WheelSpeed;

// Struct for a sequence of capella_ros_msg__msg__WheelSpeed.
typedef struct capella_ros_msg__msg__WheelSpeed__Sequence
{
  capella_ros_msg__msg__WheelSpeed * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__WheelSpeed__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__WHEEL_SPEED__STRUCT_H_
