// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from garage_utils_msgs:msg/SideBoundary.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__SIDE_BOUNDARY__STRUCT_H_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__SIDE_BOUNDARY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'raw'
#include "geometry_msgs/msg/detail/polygon__struct.h"
// Member 'samples'
#include "garage_utils_msgs/msg/detail/road_sample__struct.h"

/// Struct defined in msg/SideBoundary in the package garage_utils_msgs.
/**
  * 通道的一条长边。side_a、side_b 都从 start_cap 走向 end_cap。
 */
typedef struct garage_utils_msgs__msg__SideBoundary
{
  /// 拟合前的原始折线
  geometry_msgs__msg__Polygon raw;
  /// 按弧长重采样后的曲线；拟合失败时为空
  garage_utils_msgs__msg__RoadSample__Sequence samples;
  /// 侧边弧长，等于最后一个采样的 s
  double length;
} garage_utils_msgs__msg__SideBoundary;

// Struct for a sequence of garage_utils_msgs__msg__SideBoundary.
typedef struct garage_utils_msgs__msg__SideBoundary__Sequence
{
  garage_utils_msgs__msg__SideBoundary * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__msg__SideBoundary__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__SIDE_BOUNDARY__STRUCT_H_
