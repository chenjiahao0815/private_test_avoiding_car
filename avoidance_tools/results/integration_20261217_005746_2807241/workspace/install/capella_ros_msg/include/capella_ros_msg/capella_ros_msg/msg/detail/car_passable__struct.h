// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/CarPassable.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CAR_PASSABLE__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CAR_PASSABLE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'car_information'
#include "capella_ros_msg/msg/detail/car_detect_array__struct.h"

/// Struct defined in msg/CarPassable in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__CarPassable
{
  bool passable;
  capella_ros_msg__msg__CarDetectArray car_information;
} capella_ros_msg__msg__CarPassable;

// Struct for a sequence of capella_ros_msg__msg__CarPassable.
typedef struct capella_ros_msg__msg__CarPassable__Sequence
{
  capella_ros_msg__msg__CarPassable * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__CarPassable__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CAR_PASSABLE__STRUCT_H_
