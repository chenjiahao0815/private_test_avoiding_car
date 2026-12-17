// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from garage_road_model:msg/RoadModel.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL__STRUCT_H_
#define GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'start_cap'
// Member 'end_cap'
#include "geometry_msgs/msg/detail/polygon__struct.h"
// Member 'side_a'
// Member 'side_b'
#include "garage_road_model/msg/detail/side_boundary__struct.h"
// Member 'centerlines'
#include "nav_msgs/msg/detail/path__struct.h"

/// Struct defined in msg/RoadModel in the package garage_road_model.
/**
  * 一条通道多边形采样出的道路模型。
 */
typedef struct garage_road_model__msg__RoadModel
{
  /// 对应输入多边形数组的下标
  uint32_t source_index;
  /// 起点短边；两侧弧长 s 从这里起算
  geometry_msgs__msg__Polygon start_cap;
  /// 终点短边
  geometry_msgs__msg__Polygon end_cap;
  /// 长边 A，方向 start_cap -> end_cap。采样为空表示还不能用
  garage_road_model__msg__SideBoundary side_a;
  /// 长边 B，已反向，同样 start_cap -> end_cap。采样为空表示还不能用
  garage_road_model__msg__SideBoundary side_b;
  /// 该通道的全部中心线，按归属结果排列
  nav_msgs__msg__Path__Sequence centerlines;
} garage_road_model__msg__RoadModel;

// Struct for a sequence of garage_road_model__msg__RoadModel.
typedef struct garage_road_model__msg__RoadModel__Sequence
{
  garage_road_model__msg__RoadModel * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_road_model__msg__RoadModel__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL__STRUCT_H_
