// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/SweepMotorCtrCmd.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__SWEEP_MOTOR_CTR_CMD__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__SWEEP_MOTOR_CTR_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/SweepMotorCtrCmd in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__SweepMotorCtrCmd
{
  /// G3清扫推杆（边刷和滚刷）控制状态： false是推杆升起状态，true是推杆降下状态
  bool pushrod_ctr_cmd;
  /// 滚电机控制转速，单位r/min
  int16_t roll_motor_ctr_speed;
  /// 边电机控制转速，单位r/min
  int16_t side_motor_ctr_speed;
} capella_ros_msg__msg__SweepMotorCtrCmd;

// Struct for a sequence of capella_ros_msg__msg__SweepMotorCtrCmd.
typedef struct capella_ros_msg__msg__SweepMotorCtrCmd__Sequence
{
  capella_ros_msg__msg__SweepMotorCtrCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__SweepMotorCtrCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__SWEEP_MOTOR_CTR_CMD__STRUCT_H_
