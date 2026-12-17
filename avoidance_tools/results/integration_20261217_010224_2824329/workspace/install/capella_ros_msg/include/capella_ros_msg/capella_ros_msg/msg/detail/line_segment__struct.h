// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/LineSegment.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__LINE_SEGMENT__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__LINE_SEGMENT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'start_point'
// Member 'end_point'
#include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in msg/LineSegment in the package capella_ros_msg.
/**
  * 沿 MultiCurve 的累计路径起止位置（从曲线原点到本段起止点的距离）
 */
typedef struct capella_ros_msg__msg__LineSegment
{
  float s_start;
  float s_end;
  /// 线段长度（米）
  float line_length;
  /// 显式 3D 端点（世界坐标系）
  geometry_msgs__msg__Point start_point;
  geometry_msgs__msg__Point end_point;
} capella_ros_msg__msg__LineSegment;

// Struct for a sequence of capella_ros_msg__msg__LineSegment.
typedef struct capella_ros_msg__msg__LineSegment__Sequence
{
  capella_ros_msg__msg__LineSegment * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__LineSegment__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__LINE_SEGMENT__STRUCT_H_
