// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from garage_road_model:msg/RoadSample.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_SAMPLE__STRUCT_H_
#define GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_SAMPLE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/RoadSample in the package garage_road_model.
/**
  * 长边上的一个采样点 header.frame_id  map，长度单位米，角度单位弧度
 */
typedef struct garage_road_model__msg__RoadSample
{
  /// 采样点 x
  double x;
  /// 采样点 y
  double y;
  /// 切线朝向，沿本侧边从 start_cap 指向 end_cap
  double yaw;
  /// 从本侧边起点累计的弧长，严格递增
  double s;
  /// 侧边的拐角；该处没有唯一切线和朝内法线
  bool corner;
} garage_road_model__msg__RoadSample;

// Struct for a sequence of garage_road_model__msg__RoadSample.
typedef struct garage_road_model__msg__RoadSample__Sequence
{
  garage_road_model__msg__RoadSample * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_road_model__msg__RoadSample__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_SAMPLE__STRUCT_H_
