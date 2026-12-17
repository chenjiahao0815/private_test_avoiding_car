// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/CarDetectSingle.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_SINGLE__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_SINGLE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"
// Member 'size'
#include "geometry_msgs/msg/detail/vector3__struct.h"
// Member 'speed'
#include "geometry_msgs/msg/detail/twist_stamped__struct.h"

/// Struct defined in msg/CarDetectSingle in the package capella_ros_msg.
/**
  * 汽车相对map坐标系的位姿
 */
typedef struct capella_ros_msg__msg__CarDetectSingle
{
  /// pose.pose.position.z的值: 100.0表示前摄像头看见车， 200.0表示后摄像头看见车
  geometry_msgs__msg__PoseStamped pose;
  /// 汽车的长,宽
  geometry_msgs__msg__Vector3 size;
  /// 汽车相对base_link的速度
  geometry_msgs__msg__TwistStamped speed;
} capella_ros_msg__msg__CarDetectSingle;

// Struct for a sequence of capella_ros_msg__msg__CarDetectSingle.
typedef struct capella_ros_msg__msg__CarDetectSingle__Sequence
{
  capella_ros_msg__msg__CarDetectSingle * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__CarDetectSingle__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_SINGLE__STRUCT_H_
