// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/TrackPersonBoxes.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__TRACK_PERSON_BOXES__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__TRACK_PERSON_BOXES__STRUCT_H_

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
// Member 'boxes'
#include "capella_ros_msg/msg/detail/track_person_box__struct.h"

/// Struct defined in msg/TrackPersonBoxes in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__TrackPersonBoxes
{
  std_msgs__msg__Header header;
  capella_ros_msg__msg__TrackPersonBox__Sequence boxes;
} capella_ros_msg__msg__TrackPersonBoxes;

// Struct for a sequence of capella_ros_msg__msg__TrackPersonBoxes.
typedef struct capella_ros_msg__msg__TrackPersonBoxes__Sequence
{
  capella_ros_msg__msg__TrackPersonBoxes * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__TrackPersonBoxes__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__TRACK_PERSON_BOXES__STRUCT_H_
