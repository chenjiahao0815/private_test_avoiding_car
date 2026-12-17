// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/VehiclePointCloud.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'point_cloud'
#include "sensor_msgs/msg/detail/point_cloud2__struct.h"
// Member 'speed'
#include "geometry_msgs/msg/detail/twist_stamped__struct.h"

/// Struct defined in msg/VehiclePointCloud in the package capella_ros_msg.
/**
  * 车辆点云
 */
typedef struct capella_ros_msg__msg__VehiclePointCloud
{
  sensor_msgs__msg__PointCloud2 point_cloud;
  /// 汽车相对base_link的速度
  geometry_msgs__msg__TwistStamped speed;
} capella_ros_msg__msg__VehiclePointCloud;

// Struct for a sequence of capella_ros_msg__msg__VehiclePointCloud.
typedef struct capella_ros_msg__msg__VehiclePointCloud__Sequence
{
  capella_ros_msg__msg__VehiclePointCloud * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__VehiclePointCloud__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD__STRUCT_H_
