// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/BSplineSegment.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__B_SPLINE_SEGMENT__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__B_SPLINE_SEGMENT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'control_points'
// Member 'start_point'
// Member 'end_point'
#include "geometry_msgs/msg/detail/point__struct.h"
// Member 'knot_vector'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/BSplineSegment in the package capella_ros_msg.
/**
  * 沿 MultiCurve 的累计路径起止位置（从曲线原点到本段起止点的距离）
 */
typedef struct capella_ros_msg__msg__BSplineSegment
{
  float s_start;
  float s_end;
  /// B样条控制点
  geometry_msgs__msg__Point__Sequence control_points;
  /// B样条阶数（degree + 1）
  uint32_t order;
  /// 节点向量
  rosidl_runtime_c__float__Sequence knot_vector;
  /// 显式 3D 端点（世界坐标系）
  geometry_msgs__msg__Point start_point;
  geometry_msgs__msg__Point end_point;
} capella_ros_msg__msg__BSplineSegment;

// Struct for a sequence of capella_ros_msg__msg__BSplineSegment.
typedef struct capella_ros_msg__msg__BSplineSegment__Sequence
{
  capella_ros_msg__msg__BSplineSegment * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__BSplineSegment__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__B_SPLINE_SEGMENT__STRUCT_H_
