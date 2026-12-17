// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/EllipseArcSegment.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__ELLIPSE_ARC_SEGMENT__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__ELLIPSE_ARC_SEGMENT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'frame'
#include "geometry_msgs/msg/detail/pose__struct.h"
// Member 'start_point'
// Member 'end_point'
#include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in msg/EllipseArcSegment in the package capella_ros_msg.
/**
  * 参考位姿（Z轴为椭圆平面法向量，X轴对齐长轴方向，Y轴对齐短轴方向）
 */
typedef struct capella_ros_msg__msg__EllipseArcSegment
{
  geometry_msgs__msg__Pose frame;
  /// 沿 MultiCurve 的累计路径起止位置（从曲线原点到本段起止点的距离）
  float s_start;
  float s_end;
  /// 椭圆半长轴（米）
  float a;
  /// 椭圆半短轴（米）
  float b;
  /// 起止角度（弧度，相对于椭圆局部坐标系 X 轴）
  float theta_start;
  float theta_end;
  /// 凹凸性（true=凸，false=凹，相对于局部地面坐标系的 Z 轴法向）
  bool is_convex;
  /// 圆弧方向（true=逆时针，false=顺时针，相对于局部地面坐标系的 Z 轴）
  bool is_ccw;
  /// 显式 3D 端点（世界坐标系）
  geometry_msgs__msg__Point start_point;
  geometry_msgs__msg__Point end_point;
} capella_ros_msg__msg__EllipseArcSegment;

// Struct for a sequence of capella_ros_msg__msg__EllipseArcSegment.
typedef struct capella_ros_msg__msg__EllipseArcSegment__Sequence
{
  capella_ros_msg__msg__EllipseArcSegment * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__EllipseArcSegment__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__ELLIPSE_ARC_SEGMENT__STRUCT_H_
