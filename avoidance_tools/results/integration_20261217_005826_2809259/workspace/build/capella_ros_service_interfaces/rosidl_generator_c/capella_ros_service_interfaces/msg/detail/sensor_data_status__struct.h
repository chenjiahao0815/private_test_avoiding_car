// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_service_interfaces:msg/SensorDataStatus.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__SENSOR_DATA_STATUS__STRUCT_H_
#define CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__SENSOR_DATA_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'sensor_data_status'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/SensorDataStatus in the package capella_ros_service_interfaces.
typedef struct capella_ros_service_interfaces__msg__SensorDataStatus
{
  rosidl_runtime_c__uint8__Sequence sensor_data_status;
} capella_ros_service_interfaces__msg__SensorDataStatus;

// Struct for a sequence of capella_ros_service_interfaces__msg__SensorDataStatus.
typedef struct capella_ros_service_interfaces__msg__SensorDataStatus__Sequence
{
  capella_ros_service_interfaces__msg__SensorDataStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_service_interfaces__msg__SensorDataStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__SENSOR_DATA_STATUS__STRUCT_H_
