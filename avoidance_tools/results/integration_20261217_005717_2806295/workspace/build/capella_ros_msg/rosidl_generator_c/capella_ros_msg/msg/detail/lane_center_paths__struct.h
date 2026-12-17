// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/LaneCenterPaths.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__LANE_CENTER_PATHS__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__LANE_CENTER_PATHS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'paths'
#include "nav_msgs/msg/detail/path__struct.h"

/// Struct defined in msg/LaneCenterPaths in the package capella_ros_msg.
/**
  * 视觉和深度数据提取的车道中心线
 */
typedef struct capella_ros_msg__msg__LaneCenterPaths
{
  nav_msgs__msg__Path__Sequence paths;
} capella_ros_msg__msg__LaneCenterPaths;

// Struct for a sequence of capella_ros_msg__msg__LaneCenterPaths.
typedef struct capella_ros_msg__msg__LaneCenterPaths__Sequence
{
  capella_ros_msg__msg__LaneCenterPaths * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__LaneCenterPaths__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__LANE_CENTER_PATHS__STRUCT_H_
