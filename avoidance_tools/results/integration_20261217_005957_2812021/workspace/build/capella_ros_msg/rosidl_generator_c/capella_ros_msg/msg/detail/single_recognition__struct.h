// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/SingleRecognition.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__SINGLE_RECOGNITION__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__SINGLE_RECOGNITION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'FIRE'.
/**
  * 火焰
 */
enum
{
  capella_ros_msg__msg__SingleRecognition__FIRE = 0
};

/// Constant 'SHIT'.
/**
  * 粪便
 */
enum
{
  capella_ros_msg__msg__SingleRecognition__SHIT = 1
};

// Include directives for member types
// Member 'uuid'
#include "rosidl_runtime_c/string.h"
// Member 'image'
#include "sensor_msgs/msg/detail/image__struct.h"

/// Struct defined in msg/SingleRecognition in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__SingleRecognition
{
  /// 类别
  uint8_t class_id;
  /// 检测目标唯一编码，防止误识别
  rosidl_runtime_c__String uuid;
  sensor_msgs__msg__Image image;
  /// 检测框左上角坐标x
  int16_t left_cord_x;
  /// 检测框左上角坐标y
  int16_t left_cord_y;
  /// 检测框右下角坐标x
  int16_t right_cord_x;
  /// 检测框右下角坐标y
  int16_t right_cord_y;
} capella_ros_msg__msg__SingleRecognition;

// Struct for a sequence of capella_ros_msg__msg__SingleRecognition.
typedef struct capella_ros_msg__msg__SingleRecognition__Sequence
{
  capella_ros_msg__msg__SingleRecognition * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__SingleRecognition__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__SINGLE_RECOGNITION__STRUCT_H_
