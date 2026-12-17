// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from capella_ros_msg:msg/SingleRecognition.idl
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
#include "capella_ros_msg/msg/detail/single_recognition__struct.h"
#include "capella_ros_msg/msg/detail/single_recognition__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool sensor_msgs__msg__image__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * sensor_msgs__msg__image__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool capella_ros_msg__msg__single_recognition__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[58];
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
    assert(strncmp("capella_ros_msg.msg._single_recognition.SingleRecognition", full_classname_dest, 57) == 0);
  }
  capella_ros_msg__msg__SingleRecognition * ros_message = _ros_message;
  {  // class_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "class_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->class_id = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // uuid
    PyObject * field = PyObject_GetAttrString(_pymsg, "uuid");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->uuid, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // image
    PyObject * field = PyObject_GetAttrString(_pymsg, "image");
    if (!field) {
      return false;
    }
    if (!sensor_msgs__msg__image__convert_from_py(field, &ros_message->image)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // left_cord_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "left_cord_x");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->left_cord_x = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // left_cord_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "left_cord_y");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->left_cord_y = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // right_cord_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "right_cord_x");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->right_cord_x = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // right_cord_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "right_cord_y");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->right_cord_y = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * capella_ros_msg__msg__single_recognition__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of SingleRecognition */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("capella_ros_msg.msg._single_recognition");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "SingleRecognition");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  capella_ros_msg__msg__SingleRecognition * ros_message = (capella_ros_msg__msg__SingleRecognition *)raw_ros_message;
  {  // class_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->class_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "class_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // uuid
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->uuid.data,
      strlen(ros_message->uuid.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "uuid", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // image
    PyObject * field = NULL;
    field = sensor_msgs__msg__image__convert_to_py(&ros_message->image);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "image", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // left_cord_x
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->left_cord_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "left_cord_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // left_cord_y
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->left_cord_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "left_cord_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // right_cord_x
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->right_cord_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "right_cord_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // right_cord_y
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->right_cord_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "right_cord_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
