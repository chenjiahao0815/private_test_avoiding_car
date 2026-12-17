// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_service_interfaces:srv/SwitchResolution.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__SWITCH_RESOLUTION__STRUCT_H_
#define CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__SWITCH_RESOLUTION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'RESOLUTION_IDLE'.
enum
{
  capella_ros_service_interfaces__srv__SwitchResolution_Request__RESOLUTION_IDLE = 0
};

/// Constant 'RESOLUTION_LOW'.
enum
{
  capella_ros_service_interfaces__srv__SwitchResolution_Request__RESOLUTION_LOW = 1
};

/// Constant 'RESOLUTION_HIGH'.
enum
{
  capella_ros_service_interfaces__srv__SwitchResolution_Request__RESOLUTION_HIGH = 2
};

/// Struct defined in srv/SwitchResolution in the package capella_ros_service_interfaces.
typedef struct capella_ros_service_interfaces__srv__SwitchResolution_Request
{
  uint8_t resolution_mode;
} capella_ros_service_interfaces__srv__SwitchResolution_Request;

// Struct for a sequence of capella_ros_service_interfaces__srv__SwitchResolution_Request.
typedef struct capella_ros_service_interfaces__srv__SwitchResolution_Request__Sequence
{
  capella_ros_service_interfaces__srv__SwitchResolution_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_service_interfaces__srv__SwitchResolution_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/SwitchResolution in the package capella_ros_service_interfaces.
typedef struct capella_ros_service_interfaces__srv__SwitchResolution_Response
{
  uint8_t resolution_mode;
  bool success;
} capella_ros_service_interfaces__srv__SwitchResolution_Response;

// Struct for a sequence of capella_ros_service_interfaces__srv__SwitchResolution_Response.
typedef struct capella_ros_service_interfaces__srv__SwitchResolution_Response__Sequence
{
  capella_ros_service_interfaces__srv__SwitchResolution_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_service_interfaces__srv__SwitchResolution_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__SWITCH_RESOLUTION__STRUCT_H_
