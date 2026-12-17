// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/ParameterRuntimeArray.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_RUNTIME_ARRAY__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_RUNTIME_ARRAY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'parameters'
#include "capella_ros_msg/msg/detail/parameter_runtime__struct.h"

/// Struct defined in msg/ParameterRuntimeArray in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__ParameterRuntimeArray
{
  /// 版本信息
  uint64_t revision;
  /// 参数名/参数值/参数说明/app参数名称/app组名
  capella_ros_msg__msg__ParameterRuntime__Sequence parameters;
} capella_ros_msg__msg__ParameterRuntimeArray;

// Struct for a sequence of capella_ros_msg__msg__ParameterRuntimeArray.
typedef struct capella_ros_msg__msg__ParameterRuntimeArray__Sequence
{
  capella_ros_msg__msg__ParameterRuntimeArray * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__ParameterRuntimeArray__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_RUNTIME_ARRAY__STRUCT_H_
