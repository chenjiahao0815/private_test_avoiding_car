// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/MultiCurve.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__MULTI_CURVE__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__MULTI_CURVE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'segments'
#include "capella_ros_msg/msg/detail/curve_segment__struct.h"

/// Struct defined in msg/MultiCurve in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__MultiCurve
{
  std_msgs__msg__Header header;
  capella_ros_msg__msg__CurveSegment__Sequence segments;
} capella_ros_msg__msg__MultiCurve;

// Struct for a sequence of capella_ros_msg__msg__MultiCurve.
typedef struct capella_ros_msg__msg__MultiCurve__Sequence
{
  capella_ros_msg__msg__MultiCurve * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__MultiCurve__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__MULTI_CURVE__STRUCT_H_
