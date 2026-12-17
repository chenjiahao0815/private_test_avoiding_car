// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/PolygonWithId.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__POLYGON_WITH_ID__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__POLYGON_WITH_ID__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'polygon'
#include "geometry_msgs/msg/detail/polygon__struct.h"
// Member 'uuid'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/PolygonWithId in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__PolygonWithId
{
  /// 通道多边形顶点按顺序排列，不闭合
  geometry_msgs__msg__Polygon polygon;
  /// 通道id
  rosidl_runtime_c__String uuid;
} capella_ros_msg__msg__PolygonWithId;

// Struct for a sequence of capella_ros_msg__msg__PolygonWithId.
typedef struct capella_ros_msg__msg__PolygonWithId__Sequence
{
  capella_ros_msg__msg__PolygonWithId * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__PolygonWithId__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__POLYGON_WITH_ID__STRUCT_H_
