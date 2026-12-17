// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_service_interfaces:srv/DockStart.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__DOCK_START__STRUCT_H_
#define CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__DOCK_START__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'mac'
// Member 'marker'
// Member 'protocol'
#include "rosidl_runtime_c/string.h"
// Member 'delta'
#include "geometry_msgs/msg/detail/pose__struct.h"

/// Struct defined in srv/DockStart in the package capella_ros_service_interfaces.
typedef struct capella_ros_service_interfaces__srv__DockStart_Request
{
  rosidl_runtime_c__String mac;
  rosidl_runtime_c__String marker;
  rosidl_runtime_c__String protocol;
  geometry_msgs__msg__Pose delta;
} capella_ros_service_interfaces__srv__DockStart_Request;

// Struct for a sequence of capella_ros_service_interfaces__srv__DockStart_Request.
typedef struct capella_ros_service_interfaces__srv__DockStart_Request__Sequence
{
  capella_ros_service_interfaces__srv__DockStart_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_service_interfaces__srv__DockStart_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/DockStart in the package capella_ros_service_interfaces.
typedef struct capella_ros_service_interfaces__srv__DockStart_Response
{
  uint16_t code;
  rosidl_runtime_c__String message;
} capella_ros_service_interfaces__srv__DockStart_Response;

// Struct for a sequence of capella_ros_service_interfaces__srv__DockStart_Response.
typedef struct capella_ros_service_interfaces__srv__DockStart_Response__Sequence
{
  capella_ros_service_interfaces__srv__DockStart_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_service_interfaces__srv__DockStart_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__DOCK_START__STRUCT_H_
