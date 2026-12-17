// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from garage_road_model:msg/RoadModelArray.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL_ARRAY__STRUCT_H_
#define GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL_ARRAY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'roads'
#include "garage_road_model/msg/detail/road_model__struct.h"

/// Struct defined in msg/RoadModelArray in the package garage_road_model.
/**
  * /garage_road_models 一次发布的全部通道。
 */
typedef struct garage_road_model__msg__RoadModelArray
{
  /// stamp 为发布时间，frame_id 为道路坐标 frame
  std_msgs__msg__Header header;
  /// 通道或所属中心线更新时递增
  uint64_t revision;
  /// 仅包含可用模型；空数组表示暂无可用模型
  garage_road_model__msg__RoadModel__Sequence roads;
} garage_road_model__msg__RoadModelArray;

// Struct for a sequence of garage_road_model__msg__RoadModelArray.
typedef struct garage_road_model__msg__RoadModelArray__Sequence
{
  garage_road_model__msg__RoadModelArray * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_road_model__msg__RoadModelArray__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL_ARRAY__STRUCT_H_
