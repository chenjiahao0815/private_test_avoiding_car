// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/HighlightZones.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__HIGHLIGHT_ZONES__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__HIGHLIGHT_ZONES__STRUCT_H_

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
// Member 'zones'
#include "geometry_msgs/msg/detail/polygon__struct.h"

/// Struct defined in msg/HighlightZones in the package capella_ros_msg.
/**
  * 此消息封装用于辅助定位的高亮区域信息
 */
typedef struct capella_ros_msg__msg__HighlightZones
{
  /// 高亮区域的帧和时间戳信息
  std_msgs__msg__Header header;
  /// 高亮区域的多边形
  geometry_msgs__msg__Polygon__Sequence zones;
} capella_ros_msg__msg__HighlightZones;

// Struct for a sequence of capella_ros_msg__msg__HighlightZones.
typedef struct capella_ros_msg__msg__HighlightZones__Sequence
{
  capella_ros_msg__msg__HighlightZones * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__HighlightZones__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__HIGHLIGHT_ZONES__STRUCT_H_
