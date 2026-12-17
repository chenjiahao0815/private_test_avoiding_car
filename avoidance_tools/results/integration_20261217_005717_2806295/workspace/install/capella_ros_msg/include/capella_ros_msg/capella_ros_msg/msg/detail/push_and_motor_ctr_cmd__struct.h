// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/PushAndMotorCtrCmd.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PUSH_AND_MOTOR_CTR_CMD__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PUSH_AND_MOTOR_CTR_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/PushAndMotorCtrCmd in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__PushAndMotorCtrCmd
{
  /// 推杆（边刷和滚刷）控制状态： false是推杆升起状态，true是推杆降下状态
  bool pushrod_ctr_cmd;
  /// 电机控制转速，单位r/min
  int16_t motor_ctr_speed;
} capella_ros_msg__msg__PushAndMotorCtrCmd;

// Struct for a sequence of capella_ros_msg__msg__PushAndMotorCtrCmd.
typedef struct capella_ros_msg__msg__PushAndMotorCtrCmd__Sequence
{
  capella_ros_msg__msg__PushAndMotorCtrCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__PushAndMotorCtrCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PUSH_AND_MOTOR_CTR_CMD__STRUCT_H_
