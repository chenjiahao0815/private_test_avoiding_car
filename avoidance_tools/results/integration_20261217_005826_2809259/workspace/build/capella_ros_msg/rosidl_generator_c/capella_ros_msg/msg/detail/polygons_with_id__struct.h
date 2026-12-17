// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/PolygonsWithId.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__POLYGONS_WITH_ID__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__POLYGONS_WITH_ID__STRUCT_H_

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
#include "capella_ros_msg/msg/detail/polygon_with_id__struct.h"

/// Struct defined in msg/PolygonsWithId in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__PolygonsWithId
{
  /// 带id的通道多边形列表
  capella_ros_msg__msg__PolygonWithId__Sequence polygons;
} capella_ros_msg__msg__PolygonsWithId;

// Struct for a sequence of capella_ros_msg__msg__PolygonsWithId.
typedef struct capella_ros_msg__msg__PolygonsWithId__Sequence
{
  capella_ros_msg__msg__PolygonsWithId * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__PolygonsWithId__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__POLYGONS_WITH_ID__STRUCT_H_
