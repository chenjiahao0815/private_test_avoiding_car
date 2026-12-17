// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from capella_ros_msg:msg/CarPassable.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "capella_ros_msg/msg/detail/car_passable__struct.h"
#include "capella_ros_msg/msg/detail/car_passable__functions.h"

bool capella_ros_msg__msg__car_detect_array__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * capella_ros_msg__msg__car_detect_array__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool capella_ros_msg__msg__car_passable__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[46];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("capella_ros_msg.msg._car_passable.CarPassable", full_classname_dest, 45) == 0);
  }
  capella_ros_msg__msg__CarPassable * ros_message = _ros_message;
  {  // passable
    PyObject * field = PyObject_GetAttrString(_pymsg, "passable");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->passable = (Py_True == field);
    Py_DECREF(field);
  }
  {  // car_information
    PyObject * field = PyObject_GetAttrString(_pymsg, "car_information");
    if (!field) {
      return false;
    }
    if (!capella_ros_msg__msg__car_detect_array__convert_from_py(field, &ros_message->car_information)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * capella_ros_msg__msg__car_passable__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of CarPassable */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("capella_ros_msg.msg._car_passable");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "CarPassable");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  capella_ros_msg__msg__CarPassable * ros_message = (capella_ros_msg__msg__CarPassable *)raw_ros_message;
  {  // passable
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->passable ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "passable", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // car_information
    PyObject * field = NULL;
    field = capella_ros_msg__msg__car_detect_array__convert_to_py(&ros_message->car_information);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "car_information", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
