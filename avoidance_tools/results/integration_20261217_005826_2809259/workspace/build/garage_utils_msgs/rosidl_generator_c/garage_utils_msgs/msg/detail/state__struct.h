// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from garage_utils_msgs:msg/State.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__STATE__STRUCT_H_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'INIT'.
/**
  * 初始化状态
 */
enum
{
  garage_utils_msgs__msg__State__INIT = 0
};

/// Constant 'SEARCHING_PARKING_SPACE'.
/**
  * 搜寻停靠点
 */
enum
{
  garage_utils_msgs__msg__State__SEARCHING_PARKING_SPACE = 1
};

/// Constant 'NAVIGATE_TO_POSE'.
/**
  * navigate_to_pose
 */
enum
{
  garage_utils_msgs__msg__State__NAVIGATE_TO_POSE = 21
};

/// Constant 'WELT'.
/**
  * 贴边停靠
 */
enum
{
  garage_utils_msgs__msg__State__WELT = 2
};

/// Constant 'GENERATE_PATH'.
/**
  * 生成路径
 */
enum
{
  garage_utils_msgs__msg__State__GENERATE_PATH = 3
};

/// Constant 'NAVIGATE_THROUGH_POSES'.
/**
  * navigate_through_poses
 */
enum
{
  garage_utils_msgs__msg__State__NAVIGATE_THROUGH_POSES = 22
};

/// Constant 'WAITING'.
/**
  * 等待车辆通过
 */
enum
{
  garage_utils_msgs__msg__State__WAITING = 99
};

/// Struct defined in msg/State in the package garage_utils_msgs.
typedef struct garage_utils_msgs__msg__State
{
  uint8_t state;
} garage_utils_msgs__msg__State;

// Struct for a sequence of garage_utils_msgs__msg__State.
typedef struct garage_utils_msgs__msg__State__Sequence
{
  garage_utils_msgs__msg__State * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__msg__State__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__STATE__STRUCT_H_
