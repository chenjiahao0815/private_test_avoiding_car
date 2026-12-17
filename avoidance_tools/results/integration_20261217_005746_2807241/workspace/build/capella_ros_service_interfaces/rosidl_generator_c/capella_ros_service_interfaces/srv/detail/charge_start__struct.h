// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_service_interfaces:srv/ChargeStart.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__CHARGE_START__STRUCT_H_
#define CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__CHARGE_START__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/ChargeStart in the package capella_ros_service_interfaces.
typedef struct capella_ros_service_interfaces__srv__ChargeStart_Request
{
  uint8_t structure_needs_at_least_one_member;
} capella_ros_service_interfaces__srv__ChargeStart_Request;

// Struct for a sequence of capella_ros_service_interfaces__srv__ChargeStart_Request.
typedef struct capella_ros_service_interfaces__srv__ChargeStart_Request__Sequence
{
  capella_ros_service_interfaces__srv__ChargeStart_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_service_interfaces__srv__ChargeStart_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/ChargeStart in the package capella_ros_service_interfaces.
typedef struct capella_ros_service_interfaces__srv__ChargeStart_Response
{
  uint16_t code;
  rosidl_runtime_c__String message;
} capella_ros_service_interfaces__srv__ChargeStart_Response;

// Struct for a sequence of capella_ros_service_interfaces__srv__ChargeStart_Response.
typedef struct capella_ros_service_interfaces__srv__ChargeStart_Response__Sequence
{
  capella_ros_service_interfaces__srv__ChargeStart_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_service_interfaces__srv__ChargeStart_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__CHARGE_START__STRUCT_H_
