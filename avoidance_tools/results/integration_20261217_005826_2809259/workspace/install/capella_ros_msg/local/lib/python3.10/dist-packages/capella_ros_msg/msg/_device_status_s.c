// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from capella_ros_msg:msg/DeviceStatus.idl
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
#include "capella_ros_msg/msg/detail/device_status__struct.h"
#include "capella_ros_msg/msg/detail/device_status__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool capella_ros_msg__msg__device_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[48];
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
    assert(strncmp("capella_ros_msg.msg._device_status.DeviceStatus", full_classname_dest, 47) == 0);
  }
  capella_ros_msg__msg__DeviceStatus * ros_message = _ros_message;
  {  // left_motor_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "left_motor_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->left_motor_stu = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // right_motor_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "right_motor_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->right_motor_stu = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // emer_stop_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "emer_stop_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->emer_stop_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // inverter_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "inverter_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->inverter_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // vacuum_cleaner_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "vacuum_cleaner_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->vacuum_cleaner_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // roll_pushrod_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "roll_pushrod_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->roll_pushrod_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // roll_motor_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "roll_motor_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->roll_motor_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // suct_pushrod_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "suct_pushrod_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->suct_pushrod_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // suct_motor_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "suct_motor_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->suct_motor_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // drainage_water_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "drainage_water_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->drainage_water_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // add_water_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "add_water_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->add_water_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // pilot_lamp_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "pilot_lamp_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->pilot_lamp_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // wash_cleaner_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "wash_cleaner_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->wash_cleaner_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // charging_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "charging_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->charging_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // charging_current
    PyObject * field = PyObject_GetAttrString(_pymsg, "charging_current");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->charging_current = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // clean_water_tank_level
    PyObject * field = PyObject_GetAttrString(_pymsg, "clean_water_tank_level");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->clean_water_tank_level = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // wastewater_tank_level
    PyObject * field = PyObject_GetAttrString(_pymsg, "wastewater_tank_level");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->wastewater_tank_level = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // garbage_full_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "garbage_full_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->garbage_full_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // detergent_level
    PyObject * field = PyObject_GetAttrString(_pymsg, "detergent_level");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->detergent_level = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // clear_water_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "clear_water_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->clear_water_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // turn_led_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "turn_led_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->turn_led_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // side_motor_run_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "side_motor_run_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->side_motor_run_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // fill_light_run_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "fill_light_run_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->fill_light_run_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // device_motor_enable_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "device_motor_enable_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->device_motor_enable_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // device_motor_set_cmd_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "device_motor_set_cmd_flag");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->device_motor_set_cmd_flag = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // s_roll_cleaner_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "s_roll_cleaner_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->s_roll_cleaner_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // s_roll_pushrod_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "s_roll_pushrod_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->s_roll_pushrod_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // s_roll_motor_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "s_roll_motor_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->s_roll_motor_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // spray_water_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "spray_water_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->spray_water_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // electric_brake_run_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "electric_brake_run_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->electric_brake_run_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // left_motor_temp
    PyObject * field = PyObject_GetAttrString(_pymsg, "left_motor_temp");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->left_motor_temp = (int8_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // right_motor_temp
    PyObject * field = PyObject_GetAttrString(_pymsg, "right_motor_temp");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->right_motor_temp = (int8_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // side_motor_speed
    PyObject * field = PyObject_GetAttrString(_pymsg, "side_motor_speed");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->side_motor_speed = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // rubber_push_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "rubber_push_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->rubber_push_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // s_roll_motor_speed
    PyObject * field = PyObject_GetAttrString(_pymsg, "s_roll_motor_speed");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->s_roll_motor_speed = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // side_push_run_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "side_push_run_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->side_push_run_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // mode_run_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "mode_run_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mode_run_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // mode_set_enable_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "mode_set_enable_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mode_set_enable_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // g3_disc_motor_speed
    PyObject * field = PyObject_GetAttrString(_pymsg, "g3_disc_motor_speed");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->g3_disc_motor_speed = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // dust_shock_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "dust_shock_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->dust_shock_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // wash_pump_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "wash_pump_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->wash_pump_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // detergent_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "detergent_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->detergent_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // left_side_fault_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "left_side_fault_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->left_side_fault_stu = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // right_side_fault_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "right_side_fault_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->right_side_fault_stu = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // s1_roll_fault_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "s1_roll_fault_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->s1_roll_fault_stu = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // left_disc_fault_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "left_disc_fault_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->left_disc_fault_stu = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // right_disc_fault_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "right_disc_fault_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->right_disc_fault_stu = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // msg_var
    PyObject * field = PyObject_GetAttrString(_pymsg, "msg_var");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->msg_var = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // horn_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "horn_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->horn_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // float_switch_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "float_switch_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->float_switch_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // magnet_push_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "magnet_push_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->magnet_push_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // g3_sweep_push_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "g3_sweep_push_stu");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->g3_sweep_push_stu = (Py_True == field);
    Py_DECREF(field);
  }
  {  // g3_sweep_roll_motor_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "g3_sweep_roll_motor_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->g3_sweep_roll_motor_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // g3_sweep_roll_motor_speed
    PyObject * field = PyObject_GetAttrString(_pymsg, "g3_sweep_roll_motor_speed");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->g3_sweep_roll_motor_speed = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // g3_sweep_side_motor_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "g3_sweep_side_motor_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->g3_sweep_side_motor_stu = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // g3_sweep_side_motor_speed
    PyObject * field = PyObject_GetAttrString(_pymsg, "g3_sweep_side_motor_speed");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->g3_sweep_side_motor_speed = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // g3_sweep_roll_fault_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "g3_sweep_roll_fault_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->g3_sweep_roll_fault_stu = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // g3_sweep_left_side_fault_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "g3_sweep_left_side_fault_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->g3_sweep_left_side_fault_stu = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // g3_sweep_right_side_fault_stu
    PyObject * field = PyObject_GetAttrString(_pymsg, "g3_sweep_right_side_fault_stu");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->g3_sweep_right_side_fault_stu = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * capella_ros_msg__msg__device_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of DeviceStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("capella_ros_msg.msg._device_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "DeviceStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  capella_ros_msg__msg__DeviceStatus * ros_message = (capella_ros_msg__msg__DeviceStatus *)raw_ros_message;
  {  // left_motor_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->left_motor_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "left_motor_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // right_motor_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->right_motor_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "right_motor_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // emer_stop_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->emer_stop_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "emer_stop_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // inverter_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->inverter_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "inverter_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vacuum_cleaner_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->vacuum_cleaner_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vacuum_cleaner_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // roll_pushrod_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->roll_pushrod_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "roll_pushrod_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // roll_motor_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->roll_motor_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "roll_motor_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // suct_pushrod_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->suct_pushrod_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "suct_pushrod_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // suct_motor_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->suct_motor_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "suct_motor_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // drainage_water_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->drainage_water_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "drainage_water_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // add_water_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->add_water_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "add_water_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pilot_lamp_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->pilot_lamp_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pilot_lamp_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // wash_cleaner_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->wash_cleaner_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "wash_cleaner_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // charging_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->charging_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "charging_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // charging_current
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->charging_current);
    {
      int rc = PyObject_SetAttrString(_pymessage, "charging_current", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // clean_water_tank_level
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->clean_water_tank_level);
    {
      int rc = PyObject_SetAttrString(_pymessage, "clean_water_tank_level", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // wastewater_tank_level
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->wastewater_tank_level);
    {
      int rc = PyObject_SetAttrString(_pymessage, "wastewater_tank_level", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // garbage_full_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->garbage_full_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "garbage_full_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // detergent_level
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->detergent_level);
    {
      int rc = PyObject_SetAttrString(_pymessage, "detergent_level", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // clear_water_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->clear_water_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "clear_water_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // turn_led_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->turn_led_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "turn_led_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // side_motor_run_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->side_motor_run_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "side_motor_run_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // fill_light_run_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->fill_light_run_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "fill_light_run_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // device_motor_enable_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->device_motor_enable_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "device_motor_enable_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // device_motor_set_cmd_flag
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->device_motor_set_cmd_flag);
    {
      int rc = PyObject_SetAttrString(_pymessage, "device_motor_set_cmd_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // s_roll_cleaner_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->s_roll_cleaner_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "s_roll_cleaner_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // s_roll_pushrod_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->s_roll_pushrod_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "s_roll_pushrod_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // s_roll_motor_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->s_roll_motor_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "s_roll_motor_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // spray_water_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->spray_water_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "spray_water_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // electric_brake_run_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->electric_brake_run_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "electric_brake_run_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // left_motor_temp
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->left_motor_temp);
    {
      int rc = PyObject_SetAttrString(_pymessage, "left_motor_temp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // right_motor_temp
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->right_motor_temp);
    {
      int rc = PyObject_SetAttrString(_pymessage, "right_motor_temp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // side_motor_speed
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->side_motor_speed);
    {
      int rc = PyObject_SetAttrString(_pymessage, "side_motor_speed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rubber_push_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->rubber_push_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rubber_push_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // s_roll_motor_speed
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->s_roll_motor_speed);
    {
      int rc = PyObject_SetAttrString(_pymessage, "s_roll_motor_speed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // side_push_run_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->side_push_run_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "side_push_run_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mode_run_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->mode_run_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mode_run_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mode_set_enable_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->mode_set_enable_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mode_set_enable_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // g3_disc_motor_speed
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->g3_disc_motor_speed);
    {
      int rc = PyObject_SetAttrString(_pymessage, "g3_disc_motor_speed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // dust_shock_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->dust_shock_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "dust_shock_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // wash_pump_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->wash_pump_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "wash_pump_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // detergent_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->detergent_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "detergent_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // left_side_fault_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->left_side_fault_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "left_side_fault_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // right_side_fault_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->right_side_fault_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "right_side_fault_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // s1_roll_fault_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->s1_roll_fault_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "s1_roll_fault_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // left_disc_fault_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->left_disc_fault_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "left_disc_fault_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // right_disc_fault_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->right_disc_fault_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "right_disc_fault_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // msg_var
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->msg_var);
    {
      int rc = PyObject_SetAttrString(_pymessage, "msg_var", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // horn_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->horn_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "horn_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // float_switch_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->float_switch_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "float_switch_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // magnet_push_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->magnet_push_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "magnet_push_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // g3_sweep_push_stu
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->g3_sweep_push_stu ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "g3_sweep_push_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // g3_sweep_roll_motor_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->g3_sweep_roll_motor_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "g3_sweep_roll_motor_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // g3_sweep_roll_motor_speed
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->g3_sweep_roll_motor_speed);
    {
      int rc = PyObject_SetAttrString(_pymessage, "g3_sweep_roll_motor_speed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // g3_sweep_side_motor_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->g3_sweep_side_motor_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "g3_sweep_side_motor_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // g3_sweep_side_motor_speed
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->g3_sweep_side_motor_speed);
    {
      int rc = PyObject_SetAttrString(_pymessage, "g3_sweep_side_motor_speed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // g3_sweep_roll_fault_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->g3_sweep_roll_fault_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "g3_sweep_roll_fault_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // g3_sweep_left_side_fault_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->g3_sweep_left_side_fault_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "g3_sweep_left_side_fault_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // g3_sweep_right_side_fault_stu
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->g3_sweep_right_side_fault_stu);
    {
      int rc = PyObject_SetAttrString(_pymessage, "g3_sweep_right_side_fault_stu", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
