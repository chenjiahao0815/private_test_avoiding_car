// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/PassedPosesIndex.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PASSED_POSES_INDEX__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PASSED_POSES_INDEX__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'indexes'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/PassedPosesIndex in the package capella_ros_msg.
/**
  * 从0开始记录 nav_through_pose 经过的点的索引
 */
typedef struct capella_ros_msg__msg__PassedPosesIndex
{
  rosidl_runtime_c__uint32__Sequence indexes;
} capella_ros_msg__msg__PassedPosesIndex;

// Struct for a sequence of capella_ros_msg__msg__PassedPosesIndex.
typedef struct capella_ros_msg__msg__PassedPosesIndex__Sequence
{
  capella_ros_msg__msg__PassedPosesIndex * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__PassedPosesIndex__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PASSED_POSES_INDEX__STRUCT_H_
