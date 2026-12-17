// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from garage_road_model:msg/RoadModel.idl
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
#include "garage_road_model/msg/detail/road_model__struct.h"
#include "garage_road_model/msg/detail/road_model__functions.h"

#include "rosidl_runtime_c/primitives_sequence.h"
#include "rosidl_runtime_c/primitives_sequence_functions.h"

// Nested array functions includes
#include "nav_msgs/msg/detail/path__functions.h"
// end nested array functions include
ROSIDL_GENERATOR_C_IMPORT
bool geometry_msgs__msg__polygon__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * geometry_msgs__msg__polygon__convert_to_py(void * raw_ros_message);
ROSIDL_GENERATOR_C_IMPORT
bool geometry_msgs__msg__polygon__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * geometry_msgs__msg__polygon__convert_to_py(void * raw_ros_message);
bool garage_road_model__msg__side_boundary__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * garage_road_model__msg__side_boundary__convert_to_py(void * raw_ros_message);
bool garage_road_model__msg__side_boundary__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * garage_road_model__msg__side_boundary__convert_to_py(void * raw_ros_message);
ROSIDL_GENERATOR_C_IMPORT
bool nav_msgs__msg__path__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * nav_msgs__msg__path__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool garage_road_model__msg__road_model__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[44];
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
    assert(strncmp("garage_road_model.msg._road_model.RoadModel", full_classname_dest, 43) == 0);
  }
  garage_road_model__msg__RoadModel * ros_message = _ros_message;
  {  // source_index
    PyObject * field = PyObject_GetAttrString(_pymsg, "source_index");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->source_index = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // start_cap
    PyObject * field = PyObject_GetAttrString(_pymsg, "start_cap");
    if (!field) {
      return false;
    }
    if (!geometry_msgs__msg__polygon__convert_from_py(field, &ros_message->start_cap)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // end_cap
    PyObject * field = PyObject_GetAttrString(_pymsg, "end_cap");
    if (!field) {
      return false;
    }
    if (!geometry_msgs__msg__polygon__convert_from_py(field, &ros_message->end_cap)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // side_a
    PyObject * field = PyObject_GetAttrString(_pymsg, "side_a");
    if (!field) {
      return false;
    }
    if (!garage_road_model__msg__side_boundary__convert_from_py(field, &ros_message->side_a)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // side_b
    PyObject * field = PyObject_GetAttrString(_pymsg, "side_b");
    if (!field) {
      return false;
    }
    if (!garage_road_model__msg__side_boundary__convert_from_py(field, &ros_message->side_b)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // centerlines
    PyObject * field = PyObject_GetAttrString(_pymsg, "centerlines");
    if (!field) {
      return false;
    }
    PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'centerlines'");
    if (!seq_field) {
      Py_DECREF(field);
      return false;
    }
    Py_ssize_t size = PySequence_Size(field);
    if (-1 == size) {
      Py_DECREF(seq_field);
      Py_DECREF(field);
      return false;
    }
    if (!nav_msgs__msg__Path__Sequence__init(&(ros_message->centerlines), size)) {
      PyErr_SetString(PyExc_RuntimeError, "unable to create nav_msgs__msg__Path__Sequence ros_message");
      Py_DECREF(seq_field);
      Py_DECREF(field);
      return false;
    }
    nav_msgs__msg__Path * dest = ros_message->centerlines.data;
    for (Py_ssize_t i = 0; i < size; ++i) {
      if (!nav_msgs__msg__path__convert_from_py(PySequence_Fast_GET_ITEM(seq_field, i), &dest[i])) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
    }
    Py_DECREF(seq_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * garage_road_model__msg__road_model__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of RoadModel */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("garage_road_model.msg._road_model");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "RoadModel");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  garage_road_model__msg__RoadModel * ros_message = (garage_road_model__msg__RoadModel *)raw_ros_message;
  {  // source_index
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->source_index);
    {
      int rc = PyObject_SetAttrString(_pymessage, "source_index", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // start_cap
    PyObject * field = NULL;
    field = geometry_msgs__msg__polygon__convert_to_py(&ros_message->start_cap);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "start_cap", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // end_cap
    PyObject * field = NULL;
    field = geometry_msgs__msg__polygon__convert_to_py(&ros_message->end_cap);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "end_cap", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // side_a
    PyObject * field = NULL;
    field = garage_road_model__msg__side_boundary__convert_to_py(&ros_message->side_a);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "side_a", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // side_b
    PyObject * field = NULL;
    field = garage_road_model__msg__side_boundary__convert_to_py(&ros_message->side_b);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "side_b", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // centerlines
    PyObject * field = NULL;
    size_t size = ros_message->centerlines.size;
    field = PyList_New(size);
    if (!field) {
      return NULL;
    }
    nav_msgs__msg__Path * item;
    for (size_t i = 0; i < size; ++i) {
      item = &(ros_message->centerlines.data[i]);
      PyObject * pyitem = nav_msgs__msg__path__convert_to_py(item);
      if (!pyitem) {
        Py_DECREF(field);
        return NULL;
      }
      int rc = PyList_SetItem(field, i, pyitem);
      (void)rc;
      assert(rc == 0);
    }
    assert(PySequence_Check(field));
    {
      int rc = PyObject_SetAttrString(_pymessage, "centerlines", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
