// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/RobotInfo.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_INFO__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_INFO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'namespace_name'
#include "rosidl_runtime_c/string.h"
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"
// Member 'path'
#include "nav_msgs/msg/detail/path__struct.h"

/// Struct defined in msg/RobotInfo in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__RobotInfo
{
  /// 机器人的命名空间
  rosidl_runtime_c__String namespace_name;
  /// 机器人优先级
  uint8_t priority;
  geometry_msgs__msg__PoseStamped pose;
  nav_msgs__msg__Path path;
} capella_ros_msg__msg__RobotInfo;

// Struct for a sequence of capella_ros_msg__msg__RobotInfo.
typedef struct capella_ros_msg__msg__RobotInfo__Sequence
{
  capella_ros_msg__msg__RobotInfo * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__RobotInfo__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_INFO__STRUCT_H_
