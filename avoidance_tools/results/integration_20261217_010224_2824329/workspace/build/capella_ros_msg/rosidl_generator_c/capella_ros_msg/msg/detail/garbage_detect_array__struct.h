// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/GarbageDetectArray.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_ARRAY__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_ARRAY__STRUCT_H_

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
// Member 'garbages'
#include "capella_ros_msg/msg/detail/garbage_detect_single__struct.h"

/// Struct defined in msg/GarbageDetectArray in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__GarbageDetectArray
{
  std_msgs__msg__Header header;
  capella_ros_msg__msg__GarbageDetectSingle__Sequence garbages;
} capella_ros_msg__msg__GarbageDetectArray;

// Struct for a sequence of capella_ros_msg__msg__GarbageDetectArray.
typedef struct capella_ros_msg__msg__GarbageDetectArray__Sequence
{
  capella_ros_msg__msg__GarbageDetectArray * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__GarbageDetectArray__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_ARRAY__STRUCT_H_
