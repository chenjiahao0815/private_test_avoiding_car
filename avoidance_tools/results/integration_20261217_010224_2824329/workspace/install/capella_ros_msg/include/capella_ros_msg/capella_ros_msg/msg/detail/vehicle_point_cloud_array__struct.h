// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/VehiclePointCloudArray.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD_ARRAY__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD_ARRAY__STRUCT_H_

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
// Member 'vehicles'
#include "capella_ros_msg/msg/detail/vehicle_point_cloud__struct.h"

/// Struct defined in msg/VehiclePointCloudArray in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__VehiclePointCloudArray
{
  std_msgs__msg__Header header;
  /// 车辆列表
  capella_ros_msg__msg__VehiclePointCloud__Sequence vehicles;
} capella_ros_msg__msg__VehiclePointCloudArray;

// Struct for a sequence of capella_ros_msg__msg__VehiclePointCloudArray.
typedef struct capella_ros_msg__msg__VehiclePointCloudArray__Sequence
{
  capella_ros_msg__msg__VehiclePointCloudArray * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__VehiclePointCloudArray__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD_ARRAY__STRUCT_H_
