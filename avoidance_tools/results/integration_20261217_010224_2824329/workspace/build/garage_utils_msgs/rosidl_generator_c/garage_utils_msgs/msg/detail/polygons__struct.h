// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from garage_utils_msgs:msg/Polygons.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__POLYGONS__STRUCT_H_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__POLYGONS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'polygons'
#include "geometry_msgs/msg/detail/polygon__struct.h"

/// Struct defined in msg/Polygons in the package garage_utils_msgs.
typedef struct garage_utils_msgs__msg__Polygons
{
  /// 四个点的多边形列表
  geometry_msgs__msg__Polygon__Sequence polygons;
} garage_utils_msgs__msg__Polygons;

// Struct for a sequence of garage_utils_msgs__msg__Polygons.
typedef struct garage_utils_msgs__msg__Polygons__Sequence
{
  garage_utils_msgs__msg__Polygons * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__msg__Polygons__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__POLYGONS__STRUCT_H_
