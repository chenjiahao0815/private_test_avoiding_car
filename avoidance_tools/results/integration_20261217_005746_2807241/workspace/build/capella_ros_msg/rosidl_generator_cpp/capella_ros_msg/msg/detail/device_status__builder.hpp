// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/DeviceStatus.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__DEVICE_STATUS__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__DEVICE_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/device_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_DeviceStatus_g3_sweep_right_side_fault_stu
{
public:
  explicit Init_DeviceStatus_g3_sweep_right_side_fault_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::DeviceStatus g3_sweep_right_side_fault_stu(::capella_ros_msg::msg::DeviceStatus::_g3_sweep_right_side_fault_stu_type arg)
  {
    msg_.g3_sweep_right_side_fault_stu = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_g3_sweep_left_side_fault_stu
{
public:
  explicit Init_DeviceStatus_g3_sweep_left_side_fault_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_g3_sweep_right_side_fault_stu g3_sweep_left_side_fault_stu(::capella_ros_msg::msg::DeviceStatus::_g3_sweep_left_side_fault_stu_type arg)
  {
    msg_.g3_sweep_left_side_fault_stu = std::move(arg);
    return Init_DeviceStatus_g3_sweep_right_side_fault_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_g3_sweep_roll_fault_stu
{
public:
  explicit Init_DeviceStatus_g3_sweep_roll_fault_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_g3_sweep_left_side_fault_stu g3_sweep_roll_fault_stu(::capella_ros_msg::msg::DeviceStatus::_g3_sweep_roll_fault_stu_type arg)
  {
    msg_.g3_sweep_roll_fault_stu = std::move(arg);
    return Init_DeviceStatus_g3_sweep_left_side_fault_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_g3_sweep_side_motor_speed
{
public:
  explicit Init_DeviceStatus_g3_sweep_side_motor_speed(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_g3_sweep_roll_fault_stu g3_sweep_side_motor_speed(::capella_ros_msg::msg::DeviceStatus::_g3_sweep_side_motor_speed_type arg)
  {
    msg_.g3_sweep_side_motor_speed = std::move(arg);
    return Init_DeviceStatus_g3_sweep_roll_fault_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_g3_sweep_side_motor_stu
{
public:
  explicit Init_DeviceStatus_g3_sweep_side_motor_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_g3_sweep_side_motor_speed g3_sweep_side_motor_stu(::capella_ros_msg::msg::DeviceStatus::_g3_sweep_side_motor_stu_type arg)
  {
    msg_.g3_sweep_side_motor_stu = std::move(arg);
    return Init_DeviceStatus_g3_sweep_side_motor_speed(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_g3_sweep_roll_motor_speed
{
public:
  explicit Init_DeviceStatus_g3_sweep_roll_motor_speed(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_g3_sweep_side_motor_stu g3_sweep_roll_motor_speed(::capella_ros_msg::msg::DeviceStatus::_g3_sweep_roll_motor_speed_type arg)
  {
    msg_.g3_sweep_roll_motor_speed = std::move(arg);
    return Init_DeviceStatus_g3_sweep_side_motor_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_g3_sweep_roll_motor_stu
{
public:
  explicit Init_DeviceStatus_g3_sweep_roll_motor_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_g3_sweep_roll_motor_speed g3_sweep_roll_motor_stu(::capella_ros_msg::msg::DeviceStatus::_g3_sweep_roll_motor_stu_type arg)
  {
    msg_.g3_sweep_roll_motor_stu = std::move(arg);
    return Init_DeviceStatus_g3_sweep_roll_motor_speed(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_g3_sweep_push_stu
{
public:
  explicit Init_DeviceStatus_g3_sweep_push_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_g3_sweep_roll_motor_stu g3_sweep_push_stu(::capella_ros_msg::msg::DeviceStatus::_g3_sweep_push_stu_type arg)
  {
    msg_.g3_sweep_push_stu = std::move(arg);
    return Init_DeviceStatus_g3_sweep_roll_motor_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_magnet_push_stu
{
public:
  explicit Init_DeviceStatus_magnet_push_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_g3_sweep_push_stu magnet_push_stu(::capella_ros_msg::msg::DeviceStatus::_magnet_push_stu_type arg)
  {
    msg_.magnet_push_stu = std::move(arg);
    return Init_DeviceStatus_g3_sweep_push_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_float_switch_stu
{
public:
  explicit Init_DeviceStatus_float_switch_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_magnet_push_stu float_switch_stu(::capella_ros_msg::msg::DeviceStatus::_float_switch_stu_type arg)
  {
    msg_.float_switch_stu = std::move(arg);
    return Init_DeviceStatus_magnet_push_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_horn_stu
{
public:
  explicit Init_DeviceStatus_horn_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_float_switch_stu horn_stu(::capella_ros_msg::msg::DeviceStatus::_horn_stu_type arg)
  {
    msg_.horn_stu = std::move(arg);
    return Init_DeviceStatus_float_switch_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_msg_var
{
public:
  explicit Init_DeviceStatus_msg_var(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_horn_stu msg_var(::capella_ros_msg::msg::DeviceStatus::_msg_var_type arg)
  {
    msg_.msg_var = std::move(arg);
    return Init_DeviceStatus_horn_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_right_disc_fault_stu
{
public:
  explicit Init_DeviceStatus_right_disc_fault_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_msg_var right_disc_fault_stu(::capella_ros_msg::msg::DeviceStatus::_right_disc_fault_stu_type arg)
  {
    msg_.right_disc_fault_stu = std::move(arg);
    return Init_DeviceStatus_msg_var(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_left_disc_fault_stu
{
public:
  explicit Init_DeviceStatus_left_disc_fault_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_right_disc_fault_stu left_disc_fault_stu(::capella_ros_msg::msg::DeviceStatus::_left_disc_fault_stu_type arg)
  {
    msg_.left_disc_fault_stu = std::move(arg);
    return Init_DeviceStatus_right_disc_fault_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_s1_roll_fault_stu
{
public:
  explicit Init_DeviceStatus_s1_roll_fault_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_left_disc_fault_stu s1_roll_fault_stu(::capella_ros_msg::msg::DeviceStatus::_s1_roll_fault_stu_type arg)
  {
    msg_.s1_roll_fault_stu = std::move(arg);
    return Init_DeviceStatus_left_disc_fault_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_right_side_fault_stu
{
public:
  explicit Init_DeviceStatus_right_side_fault_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_s1_roll_fault_stu right_side_fault_stu(::capella_ros_msg::msg::DeviceStatus::_right_side_fault_stu_type arg)
  {
    msg_.right_side_fault_stu = std::move(arg);
    return Init_DeviceStatus_s1_roll_fault_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_left_side_fault_stu
{
public:
  explicit Init_DeviceStatus_left_side_fault_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_right_side_fault_stu left_side_fault_stu(::capella_ros_msg::msg::DeviceStatus::_left_side_fault_stu_type arg)
  {
    msg_.left_side_fault_stu = std::move(arg);
    return Init_DeviceStatus_right_side_fault_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_detergent_stu
{
public:
  explicit Init_DeviceStatus_detergent_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_left_side_fault_stu detergent_stu(::capella_ros_msg::msg::DeviceStatus::_detergent_stu_type arg)
  {
    msg_.detergent_stu = std::move(arg);
    return Init_DeviceStatus_left_side_fault_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_wash_pump_stu
{
public:
  explicit Init_DeviceStatus_wash_pump_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_detergent_stu wash_pump_stu(::capella_ros_msg::msg::DeviceStatus::_wash_pump_stu_type arg)
  {
    msg_.wash_pump_stu = std::move(arg);
    return Init_DeviceStatus_detergent_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_dust_shock_stu
{
public:
  explicit Init_DeviceStatus_dust_shock_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_wash_pump_stu dust_shock_stu(::capella_ros_msg::msg::DeviceStatus::_dust_shock_stu_type arg)
  {
    msg_.dust_shock_stu = std::move(arg);
    return Init_DeviceStatus_wash_pump_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_g3_disc_motor_speed
{
public:
  explicit Init_DeviceStatus_g3_disc_motor_speed(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_dust_shock_stu g3_disc_motor_speed(::capella_ros_msg::msg::DeviceStatus::_g3_disc_motor_speed_type arg)
  {
    msg_.g3_disc_motor_speed = std::move(arg);
    return Init_DeviceStatus_dust_shock_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_mode_set_enable_stu
{
public:
  explicit Init_DeviceStatus_mode_set_enable_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_g3_disc_motor_speed mode_set_enable_stu(::capella_ros_msg::msg::DeviceStatus::_mode_set_enable_stu_type arg)
  {
    msg_.mode_set_enable_stu = std::move(arg);
    return Init_DeviceStatus_g3_disc_motor_speed(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_mode_run_stu
{
public:
  explicit Init_DeviceStatus_mode_run_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_mode_set_enable_stu mode_run_stu(::capella_ros_msg::msg::DeviceStatus::_mode_run_stu_type arg)
  {
    msg_.mode_run_stu = std::move(arg);
    return Init_DeviceStatus_mode_set_enable_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_side_push_run_stu
{
public:
  explicit Init_DeviceStatus_side_push_run_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_mode_run_stu side_push_run_stu(::capella_ros_msg::msg::DeviceStatus::_side_push_run_stu_type arg)
  {
    msg_.side_push_run_stu = std::move(arg);
    return Init_DeviceStatus_mode_run_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_s_roll_motor_speed
{
public:
  explicit Init_DeviceStatus_s_roll_motor_speed(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_side_push_run_stu s_roll_motor_speed(::capella_ros_msg::msg::DeviceStatus::_s_roll_motor_speed_type arg)
  {
    msg_.s_roll_motor_speed = std::move(arg);
    return Init_DeviceStatus_side_push_run_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_rubber_push_stu
{
public:
  explicit Init_DeviceStatus_rubber_push_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_s_roll_motor_speed rubber_push_stu(::capella_ros_msg::msg::DeviceStatus::_rubber_push_stu_type arg)
  {
    msg_.rubber_push_stu = std::move(arg);
    return Init_DeviceStatus_s_roll_motor_speed(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_side_motor_speed
{
public:
  explicit Init_DeviceStatus_side_motor_speed(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_rubber_push_stu side_motor_speed(::capella_ros_msg::msg::DeviceStatus::_side_motor_speed_type arg)
  {
    msg_.side_motor_speed = std::move(arg);
    return Init_DeviceStatus_rubber_push_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_right_motor_temp
{
public:
  explicit Init_DeviceStatus_right_motor_temp(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_side_motor_speed right_motor_temp(::capella_ros_msg::msg::DeviceStatus::_right_motor_temp_type arg)
  {
    msg_.right_motor_temp = std::move(arg);
    return Init_DeviceStatus_side_motor_speed(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_left_motor_temp
{
public:
  explicit Init_DeviceStatus_left_motor_temp(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_right_motor_temp left_motor_temp(::capella_ros_msg::msg::DeviceStatus::_left_motor_temp_type arg)
  {
    msg_.left_motor_temp = std::move(arg);
    return Init_DeviceStatus_right_motor_temp(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_electric_brake_run_stu
{
public:
  explicit Init_DeviceStatus_electric_brake_run_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_left_motor_temp electric_brake_run_stu(::capella_ros_msg::msg::DeviceStatus::_electric_brake_run_stu_type arg)
  {
    msg_.electric_brake_run_stu = std::move(arg);
    return Init_DeviceStatus_left_motor_temp(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_spray_water_stu
{
public:
  explicit Init_DeviceStatus_spray_water_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_electric_brake_run_stu spray_water_stu(::capella_ros_msg::msg::DeviceStatus::_spray_water_stu_type arg)
  {
    msg_.spray_water_stu = std::move(arg);
    return Init_DeviceStatus_electric_brake_run_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_s_roll_motor_stu
{
public:
  explicit Init_DeviceStatus_s_roll_motor_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_spray_water_stu s_roll_motor_stu(::capella_ros_msg::msg::DeviceStatus::_s_roll_motor_stu_type arg)
  {
    msg_.s_roll_motor_stu = std::move(arg);
    return Init_DeviceStatus_spray_water_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_s_roll_pushrod_stu
{
public:
  explicit Init_DeviceStatus_s_roll_pushrod_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_s_roll_motor_stu s_roll_pushrod_stu(::capella_ros_msg::msg::DeviceStatus::_s_roll_pushrod_stu_type arg)
  {
    msg_.s_roll_pushrod_stu = std::move(arg);
    return Init_DeviceStatus_s_roll_motor_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_s_roll_cleaner_stu
{
public:
  explicit Init_DeviceStatus_s_roll_cleaner_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_s_roll_pushrod_stu s_roll_cleaner_stu(::capella_ros_msg::msg::DeviceStatus::_s_roll_cleaner_stu_type arg)
  {
    msg_.s_roll_cleaner_stu = std::move(arg);
    return Init_DeviceStatus_s_roll_pushrod_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_device_motor_set_cmd_flag
{
public:
  explicit Init_DeviceStatus_device_motor_set_cmd_flag(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_s_roll_cleaner_stu device_motor_set_cmd_flag(::capella_ros_msg::msg::DeviceStatus::_device_motor_set_cmd_flag_type arg)
  {
    msg_.device_motor_set_cmd_flag = std::move(arg);
    return Init_DeviceStatus_s_roll_cleaner_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_device_motor_enable_stu
{
public:
  explicit Init_DeviceStatus_device_motor_enable_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_device_motor_set_cmd_flag device_motor_enable_stu(::capella_ros_msg::msg::DeviceStatus::_device_motor_enable_stu_type arg)
  {
    msg_.device_motor_enable_stu = std::move(arg);
    return Init_DeviceStatus_device_motor_set_cmd_flag(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_fill_light_run_stu
{
public:
  explicit Init_DeviceStatus_fill_light_run_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_device_motor_enable_stu fill_light_run_stu(::capella_ros_msg::msg::DeviceStatus::_fill_light_run_stu_type arg)
  {
    msg_.fill_light_run_stu = std::move(arg);
    return Init_DeviceStatus_device_motor_enable_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_side_motor_run_stu
{
public:
  explicit Init_DeviceStatus_side_motor_run_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_fill_light_run_stu side_motor_run_stu(::capella_ros_msg::msg::DeviceStatus::_side_motor_run_stu_type arg)
  {
    msg_.side_motor_run_stu = std::move(arg);
    return Init_DeviceStatus_fill_light_run_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_turn_led_stu
{
public:
  explicit Init_DeviceStatus_turn_led_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_side_motor_run_stu turn_led_stu(::capella_ros_msg::msg::DeviceStatus::_turn_led_stu_type arg)
  {
    msg_.turn_led_stu = std::move(arg);
    return Init_DeviceStatus_side_motor_run_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_clear_water_stu
{
public:
  explicit Init_DeviceStatus_clear_water_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_turn_led_stu clear_water_stu(::capella_ros_msg::msg::DeviceStatus::_clear_water_stu_type arg)
  {
    msg_.clear_water_stu = std::move(arg);
    return Init_DeviceStatus_turn_led_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_detergent_level
{
public:
  explicit Init_DeviceStatus_detergent_level(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_clear_water_stu detergent_level(::capella_ros_msg::msg::DeviceStatus::_detergent_level_type arg)
  {
    msg_.detergent_level = std::move(arg);
    return Init_DeviceStatus_clear_water_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_garbage_full_stu
{
public:
  explicit Init_DeviceStatus_garbage_full_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_detergent_level garbage_full_stu(::capella_ros_msg::msg::DeviceStatus::_garbage_full_stu_type arg)
  {
    msg_.garbage_full_stu = std::move(arg);
    return Init_DeviceStatus_detergent_level(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_wastewater_tank_level
{
public:
  explicit Init_DeviceStatus_wastewater_tank_level(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_garbage_full_stu wastewater_tank_level(::capella_ros_msg::msg::DeviceStatus::_wastewater_tank_level_type arg)
  {
    msg_.wastewater_tank_level = std::move(arg);
    return Init_DeviceStatus_garbage_full_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_clean_water_tank_level
{
public:
  explicit Init_DeviceStatus_clean_water_tank_level(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_wastewater_tank_level clean_water_tank_level(::capella_ros_msg::msg::DeviceStatus::_clean_water_tank_level_type arg)
  {
    msg_.clean_water_tank_level = std::move(arg);
    return Init_DeviceStatus_wastewater_tank_level(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_charging_current
{
public:
  explicit Init_DeviceStatus_charging_current(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_clean_water_tank_level charging_current(::capella_ros_msg::msg::DeviceStatus::_charging_current_type arg)
  {
    msg_.charging_current = std::move(arg);
    return Init_DeviceStatus_clean_water_tank_level(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_charging_stu
{
public:
  explicit Init_DeviceStatus_charging_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_charging_current charging_stu(::capella_ros_msg::msg::DeviceStatus::_charging_stu_type arg)
  {
    msg_.charging_stu = std::move(arg);
    return Init_DeviceStatus_charging_current(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_wash_cleaner_stu
{
public:
  explicit Init_DeviceStatus_wash_cleaner_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_charging_stu wash_cleaner_stu(::capella_ros_msg::msg::DeviceStatus::_wash_cleaner_stu_type arg)
  {
    msg_.wash_cleaner_stu = std::move(arg);
    return Init_DeviceStatus_charging_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_pilot_lamp_stu
{
public:
  explicit Init_DeviceStatus_pilot_lamp_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_wash_cleaner_stu pilot_lamp_stu(::capella_ros_msg::msg::DeviceStatus::_pilot_lamp_stu_type arg)
  {
    msg_.pilot_lamp_stu = std::move(arg);
    return Init_DeviceStatus_wash_cleaner_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_add_water_stu
{
public:
  explicit Init_DeviceStatus_add_water_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_pilot_lamp_stu add_water_stu(::capella_ros_msg::msg::DeviceStatus::_add_water_stu_type arg)
  {
    msg_.add_water_stu = std::move(arg);
    return Init_DeviceStatus_pilot_lamp_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_drainage_water_stu
{
public:
  explicit Init_DeviceStatus_drainage_water_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_add_water_stu drainage_water_stu(::capella_ros_msg::msg::DeviceStatus::_drainage_water_stu_type arg)
  {
    msg_.drainage_water_stu = std::move(arg);
    return Init_DeviceStatus_add_water_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_suct_motor_stu
{
public:
  explicit Init_DeviceStatus_suct_motor_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_drainage_water_stu suct_motor_stu(::capella_ros_msg::msg::DeviceStatus::_suct_motor_stu_type arg)
  {
    msg_.suct_motor_stu = std::move(arg);
    return Init_DeviceStatus_drainage_water_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_suct_pushrod_stu
{
public:
  explicit Init_DeviceStatus_suct_pushrod_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_suct_motor_stu suct_pushrod_stu(::capella_ros_msg::msg::DeviceStatus::_suct_pushrod_stu_type arg)
  {
    msg_.suct_pushrod_stu = std::move(arg);
    return Init_DeviceStatus_suct_motor_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_roll_motor_stu
{
public:
  explicit Init_DeviceStatus_roll_motor_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_suct_pushrod_stu roll_motor_stu(::capella_ros_msg::msg::DeviceStatus::_roll_motor_stu_type arg)
  {
    msg_.roll_motor_stu = std::move(arg);
    return Init_DeviceStatus_suct_pushrod_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_roll_pushrod_stu
{
public:
  explicit Init_DeviceStatus_roll_pushrod_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_roll_motor_stu roll_pushrod_stu(::capella_ros_msg::msg::DeviceStatus::_roll_pushrod_stu_type arg)
  {
    msg_.roll_pushrod_stu = std::move(arg);
    return Init_DeviceStatus_roll_motor_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_vacuum_cleaner_stu
{
public:
  explicit Init_DeviceStatus_vacuum_cleaner_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_roll_pushrod_stu vacuum_cleaner_stu(::capella_ros_msg::msg::DeviceStatus::_vacuum_cleaner_stu_type arg)
  {
    msg_.vacuum_cleaner_stu = std::move(arg);
    return Init_DeviceStatus_roll_pushrod_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_inverter_stu
{
public:
  explicit Init_DeviceStatus_inverter_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_vacuum_cleaner_stu inverter_stu(::capella_ros_msg::msg::DeviceStatus::_inverter_stu_type arg)
  {
    msg_.inverter_stu = std::move(arg);
    return Init_DeviceStatus_vacuum_cleaner_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_emer_stop_stu
{
public:
  explicit Init_DeviceStatus_emer_stop_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_inverter_stu emer_stop_stu(::capella_ros_msg::msg::DeviceStatus::_emer_stop_stu_type arg)
  {
    msg_.emer_stop_stu = std::move(arg);
    return Init_DeviceStatus_inverter_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_right_motor_stu
{
public:
  explicit Init_DeviceStatus_right_motor_stu(::capella_ros_msg::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_emer_stop_stu right_motor_stu(::capella_ros_msg::msg::DeviceStatus::_right_motor_stu_type arg)
  {
    msg_.right_motor_stu = std::move(arg);
    return Init_DeviceStatus_emer_stop_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_left_motor_stu
{
public:
  Init_DeviceStatus_left_motor_stu()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DeviceStatus_right_motor_stu left_motor_stu(::capella_ros_msg::msg::DeviceStatus::_left_motor_stu_type arg)
  {
    msg_.left_motor_stu = std::move(arg);
    return Init_DeviceStatus_right_motor_stu(msg_);
  }

private:
  ::capella_ros_msg::msg::DeviceStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::DeviceStatus>()
{
  return capella_ros_msg::msg::builder::Init_DeviceStatus_left_motor_stu();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__DEVICE_STATUS__BUILDER_HPP_
