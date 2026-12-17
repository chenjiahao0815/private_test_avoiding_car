// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from capella_ros_service_interfaces:srv/DockStart.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "capella_ros_service_interfaces/srv/detail/dock_start__rosidl_typesupport_introspection_c.h"
#include "capella_ros_service_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "capella_ros_service_interfaces/srv/detail/dock_start__functions.h"
#include "capella_ros_service_interfaces/srv/detail/dock_start__struct.h"


// Include directives for member types
// Member `mac`
// Member `marker`
// Member `protocol`
#include "rosidl_runtime_c/string_functions.h"
// Member `delta`
#include "geometry_msgs/msg/pose.h"
// Member `delta`
#include "geometry_msgs/msg/detail/pose__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_service_interfaces__srv__DockStart_Request__rosidl_typesupport_introspection_c__DockStart_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_service_interfaces__srv__DockStart_Request__init(message_memory);
}

void capella_ros_service_interfaces__srv__DockStart_Request__rosidl_typesupport_introspection_c__DockStart_Request_fini_function(void * message_memory)
{
  capella_ros_service_interfaces__srv__DockStart_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_service_interfaces__srv__DockStart_Request__rosidl_typesupport_introspection_c__DockStart_Request_message_member_array[4] = {
  {
    "mac",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_service_interfaces__srv__DockStart_Request, mac),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "marker",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_service_interfaces__srv__DockStart_Request, marker),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "protocol",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_service_interfaces__srv__DockStart_Request, protocol),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "delta",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_service_interfaces__srv__DockStart_Request, delta),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_service_interfaces__srv__DockStart_Request__rosidl_typesupport_introspection_c__DockStart_Request_message_members = {
  "capella_ros_service_interfaces__srv",  // message namespace
  "DockStart_Request",  // message name
  4,  // number of fields
  sizeof(capella_ros_service_interfaces__srv__DockStart_Request),
  capella_ros_service_interfaces__srv__DockStart_Request__rosidl_typesupport_introspection_c__DockStart_Request_message_member_array,  // message members
  capella_ros_service_interfaces__srv__DockStart_Request__rosidl_typesupport_introspection_c__DockStart_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_service_interfaces__srv__DockStart_Request__rosidl_typesupport_introspection_c__DockStart_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_service_interfaces__srv__DockStart_Request__rosidl_typesupport_introspection_c__DockStart_Request_message_type_support_handle = {
  0,
  &capella_ros_service_interfaces__srv__DockStart_Request__rosidl_typesupport_introspection_c__DockStart_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_service_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_service_interfaces, srv, DockStart_Request)() {
  capella_ros_service_interfaces__srv__DockStart_Request__rosidl_typesupport_introspection_c__DockStart_Request_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Pose)();
  if (!capella_ros_service_interfaces__srv__DockStart_Request__rosidl_typesupport_introspection_c__DockStart_Request_message_type_support_handle.typesupport_identifier) {
    capella_ros_service_interfaces__srv__DockStart_Request__rosidl_typesupport_introspection_c__DockStart_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_service_interfaces__srv__DockStart_Request__rosidl_typesupport_introspection_c__DockStart_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "capella_ros_service_interfaces/srv/detail/dock_start__rosidl_typesupport_introspection_c.h"
// already included above
// #include "capella_ros_service_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "capella_ros_service_interfaces/srv/detail/dock_start__functions.h"
// already included above
// #include "capella_ros_service_interfaces/srv/detail/dock_start__struct.h"


// Include directives for member types
// Member `message`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void capella_ros_service_interfaces__srv__DockStart_Response__rosidl_typesupport_introspection_c__DockStart_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  capella_ros_service_interfaces__srv__DockStart_Response__init(message_memory);
}

void capella_ros_service_interfaces__srv__DockStart_Response__rosidl_typesupport_introspection_c__DockStart_Response_fini_function(void * message_memory)
{
  capella_ros_service_interfaces__srv__DockStart_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember capella_ros_service_interfaces__srv__DockStart_Response__rosidl_typesupport_introspection_c__DockStart_Response_message_member_array[2] = {
  {
    "code",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_service_interfaces__srv__DockStart_Response, code),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "message",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(capella_ros_service_interfaces__srv__DockStart_Response, message),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers capella_ros_service_interfaces__srv__DockStart_Response__rosidl_typesupport_introspection_c__DockStart_Response_message_members = {
  "capella_ros_service_interfaces__srv",  // message namespace
  "DockStart_Response",  // message name
  2,  // number of fields
  sizeof(capella_ros_service_interfaces__srv__DockStart_Response),
  capella_ros_service_interfaces__srv__DockStart_Response__rosidl_typesupport_introspection_c__DockStart_Response_message_member_array,  // message members
  capella_ros_service_interfaces__srv__DockStart_Response__rosidl_typesupport_introspection_c__DockStart_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  capella_ros_service_interfaces__srv__DockStart_Response__rosidl_typesupport_introspection_c__DockStart_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t capella_ros_service_interfaces__srv__DockStart_Response__rosidl_typesupport_introspection_c__DockStart_Response_message_type_support_handle = {
  0,
  &capella_ros_service_interfaces__srv__DockStart_Response__rosidl_typesupport_introspection_c__DockStart_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_service_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_service_interfaces, srv, DockStart_Response)() {
  if (!capella_ros_service_interfaces__srv__DockStart_Response__rosidl_typesupport_introspection_c__DockStart_Response_message_type_support_handle.typesupport_identifier) {
    capella_ros_service_interfaces__srv__DockStart_Response__rosidl_typesupport_introspection_c__DockStart_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &capella_ros_service_interfaces__srv__DockStart_Response__rosidl_typesupport_introspection_c__DockStart_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "capella_ros_service_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "capella_ros_service_interfaces/srv/detail/dock_start__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers capella_ros_service_interfaces__srv__detail__dock_start__rosidl_typesupport_introspection_c__DockStart_service_members = {
  "capella_ros_service_interfaces__srv",  // service namespace
  "DockStart",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // capella_ros_service_interfaces__srv__detail__dock_start__rosidl_typesupport_introspection_c__DockStart_Request_message_type_support_handle,
  NULL  // response message
  // capella_ros_service_interfaces__srv__detail__dock_start__rosidl_typesupport_introspection_c__DockStart_Response_message_type_support_handle
};

static rosidl_service_type_support_t capella_ros_service_interfaces__srv__detail__dock_start__rosidl_typesupport_introspection_c__DockStart_service_type_support_handle = {
  0,
  &capella_ros_service_interfaces__srv__detail__dock_start__rosidl_typesupport_introspection_c__DockStart_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_service_interfaces, srv, DockStart_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_service_interfaces, srv, DockStart_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_capella_ros_service_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_service_interfaces, srv, DockStart)() {
  if (!capella_ros_service_interfaces__srv__detail__dock_start__rosidl_typesupport_introspection_c__DockStart_service_type_support_handle.typesupport_identifier) {
    capella_ros_service_interfaces__srv__detail__dock_start__rosidl_typesupport_introspection_c__DockStart_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)capella_ros_service_interfaces__srv__detail__dock_start__rosidl_typesupport_introspection_c__DockStart_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_service_interfaces, srv, DockStart_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, capella_ros_service_interfaces, srv, DockStart_Response)()->data;
  }

  return &capella_ros_service_interfaces__srv__detail__dock_start__rosidl_typesupport_introspection_c__DockStart_service_type_support_handle;
}
