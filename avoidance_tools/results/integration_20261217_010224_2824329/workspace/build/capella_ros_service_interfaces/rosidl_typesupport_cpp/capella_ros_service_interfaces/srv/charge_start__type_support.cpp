// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from capella_ros_service_interfaces:srv/ChargeStart.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "capella_ros_service_interfaces/srv/detail/charge_start__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace capella_ros_service_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ChargeStart_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ChargeStart_Request_type_support_ids_t;

static const _ChargeStart_Request_type_support_ids_t _ChargeStart_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ChargeStart_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ChargeStart_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ChargeStart_Request_type_support_symbol_names_t _ChargeStart_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, capella_ros_service_interfaces, srv, ChargeStart_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_service_interfaces, srv, ChargeStart_Request)),
  }
};

typedef struct _ChargeStart_Request_type_support_data_t
{
  void * data[2];
} _ChargeStart_Request_type_support_data_t;

static _ChargeStart_Request_type_support_data_t _ChargeStart_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ChargeStart_Request_message_typesupport_map = {
  2,
  "capella_ros_service_interfaces",
  &_ChargeStart_Request_message_typesupport_ids.typesupport_identifier[0],
  &_ChargeStart_Request_message_typesupport_symbol_names.symbol_name[0],
  &_ChargeStart_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ChargeStart_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ChargeStart_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace capella_ros_service_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<capella_ros_service_interfaces::srv::ChargeStart_Request>()
{
  return &::capella_ros_service_interfaces::srv::rosidl_typesupport_cpp::ChargeStart_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, capella_ros_service_interfaces, srv, ChargeStart_Request)() {
  return get_message_type_support_handle<capella_ros_service_interfaces::srv::ChargeStart_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "capella_ros_service_interfaces/srv/detail/charge_start__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace capella_ros_service_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ChargeStart_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ChargeStart_Response_type_support_ids_t;

static const _ChargeStart_Response_type_support_ids_t _ChargeStart_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ChargeStart_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ChargeStart_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ChargeStart_Response_type_support_symbol_names_t _ChargeStart_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, capella_ros_service_interfaces, srv, ChargeStart_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_service_interfaces, srv, ChargeStart_Response)),
  }
};

typedef struct _ChargeStart_Response_type_support_data_t
{
  void * data[2];
} _ChargeStart_Response_type_support_data_t;

static _ChargeStart_Response_type_support_data_t _ChargeStart_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ChargeStart_Response_message_typesupport_map = {
  2,
  "capella_ros_service_interfaces",
  &_ChargeStart_Response_message_typesupport_ids.typesupport_identifier[0],
  &_ChargeStart_Response_message_typesupport_symbol_names.symbol_name[0],
  &_ChargeStart_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ChargeStart_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ChargeStart_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace capella_ros_service_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<capella_ros_service_interfaces::srv::ChargeStart_Response>()
{
  return &::capella_ros_service_interfaces::srv::rosidl_typesupport_cpp::ChargeStart_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, capella_ros_service_interfaces, srv, ChargeStart_Response)() {
  return get_message_type_support_handle<capella_ros_service_interfaces::srv::ChargeStart_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "capella_ros_service_interfaces/srv/detail/charge_start__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace capella_ros_service_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ChargeStart_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ChargeStart_type_support_ids_t;

static const _ChargeStart_type_support_ids_t _ChargeStart_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ChargeStart_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ChargeStart_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ChargeStart_type_support_symbol_names_t _ChargeStart_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, capella_ros_service_interfaces, srv, ChargeStart)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, capella_ros_service_interfaces, srv, ChargeStart)),
  }
};

typedef struct _ChargeStart_type_support_data_t
{
  void * data[2];
} _ChargeStart_type_support_data_t;

static _ChargeStart_type_support_data_t _ChargeStart_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ChargeStart_service_typesupport_map = {
  2,
  "capella_ros_service_interfaces",
  &_ChargeStart_service_typesupport_ids.typesupport_identifier[0],
  &_ChargeStart_service_typesupport_symbol_names.symbol_name[0],
  &_ChargeStart_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t ChargeStart_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ChargeStart_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace capella_ros_service_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<capella_ros_service_interfaces::srv::ChargeStart>()
{
  return &::capella_ros_service_interfaces::srv::rosidl_typesupport_cpp::ChargeStart_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp
