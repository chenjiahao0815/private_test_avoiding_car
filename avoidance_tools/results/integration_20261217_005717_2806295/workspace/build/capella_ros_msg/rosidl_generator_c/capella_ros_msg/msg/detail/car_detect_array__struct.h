// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/CarDetectArray.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_ARRAY__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_ARRAY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'results'
#include "capella_ros_msg/msg/detail/car_detect_single__struct.h"

/// Struct defined in msg/CarDetectArray in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__CarDetectArray
{
  capella_ros_msg__msg__CarDetectSingle__Sequence results;
} capella_ros_msg__msg__CarDetectArray;

// Struct for a sequence of capella_ros_msg__msg__CarDetectArray.
typedef struct capella_ros_msg__msg__CarDetectArray__Sequence
{
  capella_ros_msg__msg__CarDetectArray * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__CarDetectArray__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_ARRAY__STRUCT_H_
