// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/CurveSegment.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CURVE_SEGMENT__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CURVE_SEGMENT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'LINE'.
enum
{
  capella_ros_msg__msg__CurveSegment__LINE = 0
};

/// Constant 'ELLIPSE_ARC'.
enum
{
  capella_ros_msg__msg__CurveSegment__ELLIPSE_ARC = 1
};

/// Constant 'B_SPLINE'.
enum
{
  capella_ros_msg__msg__CurveSegment__B_SPLINE = 2
};

// Include directives for member types
// Member 'line_segment'
#include "capella_ros_msg/msg/detail/line_segment__struct.h"
// Member 'ellipse_arc_segment'
#include "capella_ros_msg/msg/detail/ellipse_arc_segment__struct.h"
// Member 'bspline_segment'
#include "capella_ros_msg/msg/detail/b_spline_segment__struct.h"

/// Struct defined in msg/CurveSegment in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__CurveSegment
{
  uint8_t type;
  /// 是否为延伸段（true=预测/延伸部分，非实际点云检测结果）
  bool is_virtual;
  capella_ros_msg__msg__LineSegment line_segment;
  capella_ros_msg__msg__EllipseArcSegment ellipse_arc_segment;
  capella_ros_msg__msg__BSplineSegment bspline_segment;
} capella_ros_msg__msg__CurveSegment;

// Struct for a sequence of capella_ros_msg__msg__CurveSegment.
typedef struct capella_ros_msg__msg__CurveSegment__Sequence
{
  capella_ros_msg__msg__CurveSegment * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__CurveSegment__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CURVE_SEGMENT__STRUCT_H_
