// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from capella_ros_msg:msg/SweepMotorCtrCmd.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "capella_ros_msg/msg/detail/sweep_motor_ctr_cmd__rosidl_typesupport_introspection_c.h"
#include "capella_ros_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "capella_ros_msg/msg/detail/sweep_motor_ctr_cmd__functions.h"
#include "capella_ros_msg/msg/detail/sweep_motor_ctr_cmd__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_msg__msg__SweepMotorCtrCmd__rosidl_typesupport_introspection_c__SweepMotorCtrCmd_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_msg__msg__SweepMotorCtrCmd__init(message_memory);
}

void capella_ros_msg__msg__SweepMotorCtrCmd__rosidl_typesupport_introspection_c__SweepMotorCtrCmd_fini_function(void * message_memory)
{
  capella_ros_msg__msg__SweepMotorCtrCmd__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_msg__msg__SweepMotorCtrCmd__rosidl_typesupport_introspection_c__SweepMotorCtrCmd_message_member_array[3] = {
  {
    "pushrod_ctr_cmd",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__SweepMotorCtrCmd, pushrod_ctr_cmd),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "roll_motor_ctr_speed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__SweepMotorCtrCmd, roll_motor_ctr_speed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "side_motor_ctr_speed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_msg__msg__SweepMotorCtrCmd, side_motor_ctr_speed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_msg__msg__SweepMotorCtrCmd__rosidl_typesupport_introspection_c__SweepMotorCtrCmd_message_members = {
  "capella_ros_msg__msg",  // message namespace
  "SweepMotorCtrCmd",  // message name
  3,  // number of fields
  sizeof(capella_ros_msg__msg__SweepMotorCtrCmd),
  capella_ros_msg__msg__SweepMotorCtrCmd__rosidl_typesupport_introspection_c__SweepMotorCtrCmd_message_member_array,  // message members
  capella_ros_msg__msg__SweepMotorCtrCmd__rosidl_typesupport_introspection_c__SweepMotorCtrCmd_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_msg__msg__SweepMotorCtrCmd__rosidl_typesupport_introspection_c__SweepMotorCtrCmd_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_msg__msg__SweepMotorCtrCmd__rosidl_typesupport_introspection_c__SweepMotorCtrCmd_message_type_support_handle = {
  0,
  &capella_ros_msg__msg__SweepMotorCtrCmd__rosidl_typesupport_introspection_c__SweepMotorCtrCmd_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_msg, msg, SweepMotorCtrCmd)() {
  if (!capella_ros_msg__msg__SweepMotorCtrCmd__rosidl_typesupport_introspection_c__SweepMotorCtrCmd_message_type_support_handle.typesupport_identifier) {
    capella_ros_msg__msg__SweepMotorCtrCmd__rosidl_typesupport_introspection_c__SweepMotorCtrCmd_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_msg__msg__SweepMotorCtrCmd__rosidl_typesupport_introspection_c__SweepMotorCtrCmd_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
