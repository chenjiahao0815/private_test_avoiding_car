// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/ParameterDefinition.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_DEFINITION__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_DEFINITION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'parameter_name'
// Member 'value'
// Member 'description'
// Member 'group_name'
// Member 'display_name'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/ParameterDefinition in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__ParameterDefinition
{
  /// 参数名称 如：/serial_port_node/.../linear_scale
  rosidl_runtime_c__String parameter_name;
  /// 参数默认值 如："1.01"
  rosidl_runtime_c__String value;
  /// 参数功能说明 如："轮速里程计线性缩放标定系数"
  rosidl_runtime_c__String description;
  /// app组名
  rosidl_runtime_c__String group_name;
  /// app显示参数名称
  rosidl_runtime_c__String display_name;
} capella_ros_msg__msg__ParameterDefinition;

// Struct for a sequence of capella_ros_msg__msg__ParameterDefinition.
typedef struct capella_ros_msg__msg__ParameterDefinition__Sequence
{
  capella_ros_msg__msg__ParameterDefinition * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__ParameterDefinition__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_DEFINITION__STRUCT_H_
