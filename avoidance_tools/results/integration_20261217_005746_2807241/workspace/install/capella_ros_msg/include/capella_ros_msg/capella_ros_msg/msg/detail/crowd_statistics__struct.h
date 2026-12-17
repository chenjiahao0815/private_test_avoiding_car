// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/CrowdStatistics.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CROWD_STATISTICS__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CROWD_STATISTICS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'face_uuid'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/CrowdStatistics in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__CrowdStatistics
{
  /// 0表示前置摄像头，1表示后置摄像头
  int8_t camera_id;
  /// 人脸编号
  rosidl_runtime_c__String face_uuid;
  /// True表示开始观看，False表示结束观看
  bool start_end;
} capella_ros_msg__msg__CrowdStatistics;

// Struct for a sequence of capella_ros_msg__msg__CrowdStatistics.
typedef struct capella_ros_msg__msg__CrowdStatistics__Sequence
{
  capella_ros_msg__msg__CrowdStatistics * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__CrowdStatistics__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CROWD_STATISTICS__STRUCT_H_
