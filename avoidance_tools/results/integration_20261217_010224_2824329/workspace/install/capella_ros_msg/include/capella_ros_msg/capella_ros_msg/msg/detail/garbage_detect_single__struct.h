// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/GarbageDetectSingle.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_SINGLE__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_SINGLE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/GarbageDetectSingle in the package capella_ros_msg.
/**
  * 垃圾框的位姿
 */
typedef struct capella_ros_msg__msg__GarbageDetectSingle
{
  float x1;
  float y1;
  float x2;
  float y2;
  /// 垃圾类别
  int8_t class_id;
} capella_ros_msg__msg__GarbageDetectSingle;

// Struct for a sequence of capella_ros_msg__msg__GarbageDetectSingle.
typedef struct capella_ros_msg__msg__GarbageDetectSingle__Sequence
{
  capella_ros_msg__msg__GarbageDetectSingle * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__GarbageDetectSingle__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_SINGLE__STRUCT_H_
