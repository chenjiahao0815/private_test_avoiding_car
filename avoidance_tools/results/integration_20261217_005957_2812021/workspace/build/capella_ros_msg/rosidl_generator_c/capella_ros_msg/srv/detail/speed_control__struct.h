// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:srv/SpeedControl.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__SRV__DETAIL__SPEED_CONTROL__STRUCT_H_
#define CAPELLA_ROS_MSG__SRV__DETAIL__SPEED_CONTROL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/SpeedControl in the package capella_ros_msg.
typedef struct capella_ros_msg__srv__SpeedControl_Request
{
  /// true:测试线速度，false: 测试角速度
  bool linear;
  /// 是否使用加速度
  bool use_acc;
  /// 加速度值
  double acc;
  /// 起始速度
  double start;
  /// 结束速度
  double end;
} capella_ros_msg__srv__SpeedControl_Request;

// Struct for a sequence of capella_ros_msg__srv__SpeedControl_Request.
typedef struct capella_ros_msg__srv__SpeedControl_Request__Sequence
{
  capella_ros_msg__srv__SpeedControl_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__srv__SpeedControl_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'reason'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SpeedControl in the package capella_ros_msg.
typedef struct capella_ros_msg__srv__SpeedControl_Response
{
  /// 是否成功
  bool success;
  /// 失败的原因
  rosidl_runtime_c__String reason;
  /// 起始速度到结束速度的时间（秒）
  double time;
  /// 起始速度到结束速度经过的距离（米或弧度）
  double dist;
} capella_ros_msg__srv__SpeedControl_Response;

// Struct for a sequence of capella_ros_msg__srv__SpeedControl_Response.
typedef struct capella_ros_msg__srv__SpeedControl_Response__Sequence
{
  capella_ros_msg__srv__SpeedControl_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__srv__SpeedControl_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__SRV__DETAIL__SPEED_CONTROL__STRUCT_H_
