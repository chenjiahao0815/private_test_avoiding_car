// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/RobotPoseWithNamespace.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_POSE_WITH_NAMESPACE__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_POSE_WITH_NAMESPACE__STRUCT_H_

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

/// Struct defined in msg/RobotPoseWithNamespace in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__RobotPoseWithNamespace
{
  rosidl_runtime_c__String namespace_name;
  geometry_msgs__msg__PoseStamped pose;
} capella_ros_msg__msg__RobotPoseWithNamespace;

// Struct for a sequence of capella_ros_msg__msg__RobotPoseWithNamespace.
typedef struct capella_ros_msg__msg__RobotPoseWithNamespace__Sequence
{
  capella_ros_msg__msg__RobotPoseWithNamespace * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__RobotPoseWithNamespace__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_POSE_WITH_NAMESPACE__STRUCT_H_
