// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/Recognitions.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__RECOGNITIONS__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__RECOGNITIONS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'recognitions'
#include "capella_ros_msg/msg/detail/single_recognition__struct.h"

/// Struct defined in msg/Recognitions in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__Recognitions
{
  capella_ros_msg__msg__SingleRecognition__Sequence recognitions;
} capella_ros_msg__msg__Recognitions;

// Struct for a sequence of capella_ros_msg__msg__Recognitions.
typedef struct capella_ros_msg__msg__Recognitions__Sequence
{
  capella_ros_msg__msg__Recognitions * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__Recognitions__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__RECOGNITIONS__STRUCT_H_
