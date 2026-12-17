// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/RobotInfos.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_INFOS__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_INFOS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'robots'
#include "capella_ros_msg/msg/detail/robot_info__struct.h"

/// Struct defined in msg/RobotInfos in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__RobotInfos
{
  capella_ros_msg__msg__RobotInfo__Sequence robots;
} capella_ros_msg__msg__RobotInfos;

// Struct for a sequence of capella_ros_msg__msg__RobotInfos.
typedef struct capella_ros_msg__msg__RobotInfos__Sequence
{
  capella_ros_msg__msg__RobotInfos * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__RobotInfos__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_INFOS__STRUCT_H_
