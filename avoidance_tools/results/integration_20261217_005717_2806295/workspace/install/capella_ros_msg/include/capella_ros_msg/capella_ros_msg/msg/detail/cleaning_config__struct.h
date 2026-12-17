// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/CleaningConfig.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CLEANING_CONFIG__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CLEANING_CONFIG__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'CLEANING_MODE_DISABLED'.
enum
{
  capella_ros_msg__msg__CleaningConfig__CLEANING_MODE_DISABLED = 0
};

/// Constant 'CLEANING_MODE_SWEEP_ONLY'.
/**
  * 仅扫地
 */
enum
{
  capella_ros_msg__msg__CleaningConfig__CLEANING_MODE_SWEEP_ONLY = 1
};

/// Constant 'CLEANING_MODE_SCRUB_ONLY'.
/**
  * 仅洗地
 */
enum
{
  capella_ros_msg__msg__CleaningConfig__CLEANING_MODE_SCRUB_ONLY = 2
};

/// Constant 'CLEANING_MODE_SWEEP_AND_SCRUB'.
/**
  * 扫地和洗地同时进行
 */
enum
{
  capella_ros_msg__msg__CleaningConfig__CLEANING_MODE_SWEEP_AND_SCRUB = 3
};

/// Constant 'CLEANING_MODE_AUTO'.
/**
  * 智能清洁模式
 */
enum
{
  capella_ros_msg__msg__CleaningConfig__CLEANING_MODE_AUTO = 255
};

/// Struct defined in msg/CleaningConfig in the package capella_ros_msg.
/**
  * 已关闭清洁功能
 */
typedef struct capella_ros_msg__msg__CleaningConfig
{
  /// 当前选择的清洁模式
  uint8_t mode;
} capella_ros_msg__msg__CleaningConfig;

// Struct for a sequence of capella_ros_msg__msg__CleaningConfig.
typedef struct capella_ros_msg__msg__CleaningConfig__Sequence
{
  capella_ros_msg__msg__CleaningConfig * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__CleaningConfig__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CLEANING_CONFIG__STRUCT_H_
