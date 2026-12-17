// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:srv/IsCarPassable.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__SRV__DETAIL__IS_CAR_PASSABLE__STRUCT_H_
#define CAPELLA_ROS_MSG__SRV__DETAIL__IS_CAR_PASSABLE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'robot_pose'
// Member 'car_pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"
// Member 'size'
#include "geometry_msgs/msg/detail/vector3__struct.h"

/// Struct defined in srv/IsCarPassable in the package capella_ros_msg.
typedef struct capella_ros_msg__srv__IsCarPassable_Request
{
  geometry_msgs__msg__PoseStamped robot_pose;
  geometry_msgs__msg__PoseStamped car_pose;
  geometry_msgs__msg__Vector3 size;
  bool find_parking_point;
} capella_ros_msg__srv__IsCarPassable_Request;

// Struct for a sequence of capella_ros_msg__srv__IsCarPassable_Request.
typedef struct capella_ros_msg__srv__IsCarPassable_Request__Sequence
{
  capella_ros_msg__srv__IsCarPassable_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__srv__IsCarPassable_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/IsCarPassable in the package capella_ros_msg.
typedef struct capella_ros_msg__srv__IsCarPassable_Response
{
  bool is_car_passable;
} capella_ros_msg__srv__IsCarPassable_Response;

// Struct for a sequence of capella_ros_msg__srv__IsCarPassable_Response.
typedef struct capella_ros_msg__srv__IsCarPassable_Response__Sequence
{
  capella_ros_msg__srv__IsCarPassable_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__srv__IsCarPassable_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__SRV__DETAIL__IS_CAR_PASSABLE__STRUCT_H_
