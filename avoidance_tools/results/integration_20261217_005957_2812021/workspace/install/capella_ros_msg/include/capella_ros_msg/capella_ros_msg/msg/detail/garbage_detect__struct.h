// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/GarbageDetect.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'WET_GARBAGE'.
/**
  * 湿垃圾
 */
enum
{
  capella_ros_msg__msg__GarbageDetect__WET_GARBAGE = 1
};

/// Constant 'DRY_GARBAGE'.
/**
  * 干垃圾
 */
enum
{
  capella_ros_msg__msg__GarbageDetect__DRY_GARBAGE = 2
};

/// Constant 'LEAFS'.
/**
  * 树叶
 */
enum
{
  capella_ros_msg__msg__GarbageDetect__LEAFS = 2
};

/// Constant 'SEWAGE'.
/**
  * 污水
 */
enum
{
  capella_ros_msg__msg__GarbageDetect__SEWAGE = 3
};

/// Constant 'TISSUSE'.
/**
  * 纸巾
 */
enum
{
  capella_ros_msg__msg__GarbageDetect__TISSUSE = 4
};

// Include directives for member types
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"
// Member 'bbox_corner_points'
#include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in msg/GarbageDetect in the package capella_ros_msg.
/**
  * 垃圾相对机器人的位姿
 */
typedef struct capella_ros_msg__msg__GarbageDetect
{
  geometry_msgs__msg__PoseStamped pose;
  /// 垃圾类别，用于开关清洁工具
  int8_t class_id;
  /// 垃圾的边界框角点
  geometry_msgs__msg__Point__Sequence bbox_corner_points;
  /// 垃圾序号，用于上报统计
  int8_t class_code;
} capella_ros_msg__msg__GarbageDetect;

// Struct for a sequence of capella_ros_msg__msg__GarbageDetect.
typedef struct capella_ros_msg__msg__GarbageDetect__Sequence
{
  capella_ros_msg__msg__GarbageDetect * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__GarbageDetect__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT__STRUCT_H_
