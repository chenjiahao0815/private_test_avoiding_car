// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/PlanWithNamespace.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PLAN_WITH_NAMESPACE__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PLAN_WITH_NAMESPACE__STRUCT_H_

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
// Member 'path'
#include "nav_msgs/msg/detail/path__struct.h"

/// Struct defined in msg/PlanWithNamespace in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__PlanWithNamespace
{
  rosidl_runtime_c__String namespace_name;
  nav_msgs__msg__Path path;
} capella_ros_msg__msg__PlanWithNamespace;

// Struct for a sequence of capella_ros_msg__msg__PlanWithNamespace.
typedef struct capella_ros_msg__msg__PlanWithNamespace__Sequence
{
  capella_ros_msg__msg__PlanWithNamespace * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__PlanWithNamespace__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PLAN_WITH_NAMESPACE__STRUCT_H_
