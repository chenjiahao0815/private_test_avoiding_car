// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/TrackPersonBox.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__TRACK_PERSON_BOX__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__TRACK_PERSON_BOX__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/TrackPersonBox in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__TrackPersonBox
{
  int16_t x1;
  int16_t y1;
  int16_t x2;
  int16_t y2;
  int16_t person_id;
} capella_ros_msg__msg__TrackPersonBox;

// Struct for a sequence of capella_ros_msg__msg__TrackPersonBox.
typedef struct capella_ros_msg__msg__TrackPersonBox__Sequence
{
  capella_ros_msg__msg__TrackPersonBox * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__TrackPersonBox__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__TRACK_PERSON_BOX__STRUCT_H_
