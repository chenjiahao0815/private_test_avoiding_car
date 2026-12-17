// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/MultiRobotsInfo.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__MULTI_ROBOTS_INFO__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__MULTI_ROBOTS_INFO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'data'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/MultiRobotsInfo in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__MultiRobotsInfo
{
  /// 0-->/robot_info; 1-->/robot_pose; 2-->/plan_stamped
  uint32_t type;
  rosidl_runtime_c__octet__Sequence data;
} capella_ros_msg__msg__MultiRobotsInfo;

// Struct for a sequence of capella_ros_msg__msg__MultiRobotsInfo.
typedef struct capella_ros_msg__msg__MultiRobotsInfo__Sequence
{
  capella_ros_msg__msg__MultiRobotsInfo * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__MultiRobotsInfo__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__MULTI_ROBOTS_INFO__STRUCT_H_
