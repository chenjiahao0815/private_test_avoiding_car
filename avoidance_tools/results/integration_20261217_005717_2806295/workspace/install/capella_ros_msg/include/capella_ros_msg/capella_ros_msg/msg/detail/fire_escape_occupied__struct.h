// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/FireEscapeOccupied.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__FIRE_ESCAPE_OCCUPIED__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__FIRE_ESCAPE_OCCUPIED__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'detect_time'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'uuid'
#include "rosidl_runtime_c/string.h"
// Member 'is_occupied'
#include "std_msgs/msg/detail/bool__struct.h"
// Member 'image'
#include "sensor_msgs/msg/detail/image__struct.h"

/// Struct defined in msg/FireEscapeOccupied in the package capella_ros_msg.
/**
  * 消防通道占用结果，qos:默认
 */
typedef struct capella_ros_msg__msg__FireEscapeOccupied
{
  /// 时间戳
  builtin_interfaces__msg__Time detect_time;
  /// 消防通道 id
  rosidl_runtime_c__String uuid;
  /// True: 占用，False: 空闲
  std_msgs__msg__Bool is_occupied;
  /// 消防通道图像
  sensor_msgs__msg__Image image;
} capella_ros_msg__msg__FireEscapeOccupied;

// Struct for a sequence of capella_ros_msg__msg__FireEscapeOccupied.
typedef struct capella_ros_msg__msg__FireEscapeOccupied__Sequence
{
  capella_ros_msg__msg__FireEscapeOccupied * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__FireEscapeOccupied__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__FIRE_ESCAPE_OCCUPIED__STRUCT_H_
