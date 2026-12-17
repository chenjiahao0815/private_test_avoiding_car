// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/DeviceStatus.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__DEVICE_STATUS__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__DEVICE_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__DeviceStatus __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__DeviceStatus __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct DeviceStatus_
{
  using Type = DeviceStatus_<ContainerAllocator>;

  explicit DeviceStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->left_motor_stu = 0;
      this->right_motor_stu = 0;
      this->emer_stop_stu = 0;
      this->inverter_stu = 0;
      this->vacuum_cleaner_stu = 0;
      this->roll_pushrod_stu = 0;
      this->roll_motor_stu = 0;
      this->suct_pushrod_stu = 0;
      this->suct_motor_stu = 0;
      this->drainage_water_stu = false;
      this->add_water_stu = 0;
      this->pilot_lamp_stu = 0;
      this->wash_cleaner_stu = 0;
      this->charging_stu = false;
      this->charging_current = 0;
      this->clean_water_tank_level = 0.0f;
      this->wastewater_tank_level = 0.0f;
      this->garbage_full_stu = false;
      this->detergent_level = 0.0f;
      this->clear_water_stu = false;
      this->turn_led_stu = 0;
      this->side_motor_run_stu = false;
      this->fill_light_run_stu = false;
      this->device_motor_enable_stu = false;
      this->device_motor_set_cmd_flag = 0;
      this->s_roll_cleaner_stu = 0;
      this->s_roll_pushrod_stu = 0;
      this->s_roll_motor_stu = 0;
      this->spray_water_stu = false;
      this->electric_brake_run_stu = 0;
      this->left_motor_temp = 0;
      this->right_motor_temp = 0;
      this->side_motor_speed = 0;
      this->rubber_push_stu = false;
      this->s_roll_motor_speed = 0;
      this->side_push_run_stu = false;
      this->mode_run_stu = 0;
      this->mode_set_enable_stu = 0;
      this->g3_disc_motor_speed = 0;
      this->dust_shock_stu = false;
      this->wash_pump_stu = false;
      this->detergent_stu = false;
      this->left_side_fault_stu = 0;
      this->right_side_fault_stu = 0;
      this->s1_roll_fault_stu = 0;
      this->left_disc_fault_stu = 0;
      this->right_disc_fault_stu = 0;
      this->msg_var = 0;
      this->horn_stu = false;
      this->float_switch_stu = 0;
      this->magnet_push_stu = false;
      this->g3_sweep_push_stu = false;
      this->g3_sweep_roll_motor_stu = 0;
      this->g3_sweep_roll_motor_speed = 0;
      this->g3_sweep_side_motor_stu = 0;
      this->g3_sweep_side_motor_speed = 0;
      this->g3_sweep_roll_fault_stu = 0;
      this->g3_sweep_left_side_fault_stu = 0;
      this->g3_sweep_right_side_fault_stu = 0;
    }
  }

  explicit DeviceStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->left_motor_stu = 0;
      this->right_motor_stu = 0;
      this->emer_stop_stu = 0;
      this->inverter_stu = 0;
      this->vacuum_cleaner_stu = 0;
      this->roll_pushrod_stu = 0;
      this->roll_motor_stu = 0;
      this->suct_pushrod_stu = 0;
      this->suct_motor_stu = 0;
      this->drainage_water_stu = false;
      this->add_water_stu = 0;
      this->pilot_lamp_stu = 0;
      this->wash_cleaner_stu = 0;
      this->charging_stu = false;
      this->charging_current = 0;
      this->clean_water_tank_level = 0.0f;
      this->wastewater_tank_level = 0.0f;
      this->garbage_full_stu = false;
      this->detergent_level = 0.0f;
      this->clear_water_stu = false;
      this->turn_led_stu = 0;
      this->side_motor_run_stu = false;
      this->fill_light_run_stu = false;
      this->device_motor_enable_stu = false;
      this->device_motor_set_cmd_flag = 0;
      this->s_roll_cleaner_stu = 0;
      this->s_roll_pushrod_stu = 0;
      this->s_roll_motor_stu = 0;
      this->spray_water_stu = false;
      this->electric_brake_run_stu = 0;
      this->left_motor_temp = 0;
      this->right_motor_temp = 0;
      this->side_motor_speed = 0;
      this->rubber_push_stu = false;
      this->s_roll_motor_speed = 0;
      this->side_push_run_stu = false;
      this->mode_run_stu = 0;
      this->mode_set_enable_stu = 0;
      this->g3_disc_motor_speed = 0;
      this->dust_shock_stu = false;
      this->wash_pump_stu = false;
      this->detergent_stu = false;
      this->left_side_fault_stu = 0;
      this->right_side_fault_stu = 0;
      this->s1_roll_fault_stu = 0;
      this->left_disc_fault_stu = 0;
      this->right_disc_fault_stu = 0;
      this->msg_var = 0;
      this->horn_stu = false;
      this->float_switch_stu = 0;
      this->magnet_push_stu = false;
      this->g3_sweep_push_stu = false;
      this->g3_sweep_roll_motor_stu = 0;
      this->g3_sweep_roll_motor_speed = 0;
      this->g3_sweep_side_motor_stu = 0;
      this->g3_sweep_side_motor_speed = 0;
      this->g3_sweep_roll_fault_stu = 0;
      this->g3_sweep_left_side_fault_stu = 0;
      this->g3_sweep_right_side_fault_stu = 0;
    }
  }

  // field types and members
  using _left_motor_stu_type =
    uint16_t;
  _left_motor_stu_type left_motor_stu;
  using _right_motor_stu_type =
    uint16_t;
  _right_motor_stu_type right_motor_stu;
  using _emer_stop_stu_type =
    uint8_t;
  _emer_stop_stu_type emer_stop_stu;
  using _inverter_stu_type =
    uint8_t;
  _inverter_stu_type inverter_stu;
  using _vacuum_cleaner_stu_type =
    uint8_t;
  _vacuum_cleaner_stu_type vacuum_cleaner_stu;
  using _roll_pushrod_stu_type =
    uint8_t;
  _roll_pushrod_stu_type roll_pushrod_stu;
  using _roll_motor_stu_type =
    uint8_t;
  _roll_motor_stu_type roll_motor_stu;
  using _suct_pushrod_stu_type =
    uint8_t;
  _suct_pushrod_stu_type suct_pushrod_stu;
  using _suct_motor_stu_type =
    uint8_t;
  _suct_motor_stu_type suct_motor_stu;
  using _drainage_water_stu_type =
    bool;
  _drainage_water_stu_type drainage_water_stu;
  using _add_water_stu_type =
    uint8_t;
  _add_water_stu_type add_water_stu;
  using _pilot_lamp_stu_type =
    uint8_t;
  _pilot_lamp_stu_type pilot_lamp_stu;
  using _wash_cleaner_stu_type =
    uint8_t;
  _wash_cleaner_stu_type wash_cleaner_stu;
  using _charging_stu_type =
    bool;
  _charging_stu_type charging_stu;
  using _charging_current_type =
    int16_t;
  _charging_current_type charging_current;
  using _clean_water_tank_level_type =
    float;
  _clean_water_tank_level_type clean_water_tank_level;
  using _wastewater_tank_level_type =
    float;
  _wastewater_tank_level_type wastewater_tank_level;
  using _garbage_full_stu_type =
    bool;
  _garbage_full_stu_type garbage_full_stu;
  using _detergent_level_type =
    float;
  _detergent_level_type detergent_level;
  using _clear_water_stu_type =
    bool;
  _clear_water_stu_type clear_water_stu;
  using _turn_led_stu_type =
    uint8_t;
  _turn_led_stu_type turn_led_stu;
  using _side_motor_run_stu_type =
    bool;
  _side_motor_run_stu_type side_motor_run_stu;
  using _fill_light_run_stu_type =
    bool;
  _fill_light_run_stu_type fill_light_run_stu;
  using _device_motor_enable_stu_type =
    bool;
  _device_motor_enable_stu_type device_motor_enable_stu;
  using _device_motor_set_cmd_flag_type =
    uint8_t;
  _device_motor_set_cmd_flag_type device_motor_set_cmd_flag;
  using _s_roll_cleaner_stu_type =
    uint8_t;
  _s_roll_cleaner_stu_type s_roll_cleaner_stu;
  using _s_roll_pushrod_stu_type =
    uint8_t;
  _s_roll_pushrod_stu_type s_roll_pushrod_stu;
  using _s_roll_motor_stu_type =
    uint8_t;
  _s_roll_motor_stu_type s_roll_motor_stu;
  using _spray_water_stu_type =
    bool;
  _spray_water_stu_type spray_water_stu;
  using _electric_brake_run_stu_type =
    uint8_t;
  _electric_brake_run_stu_type electric_brake_run_stu;
  using _left_motor_temp_type =
    int8_t;
  _left_motor_temp_type left_motor_temp;
  using _right_motor_temp_type =
    int8_t;
  _right_motor_temp_type right_motor_temp;
  using _side_motor_speed_type =
    uint16_t;
  _side_motor_speed_type side_motor_speed;
  using _rubber_push_stu_type =
    bool;
  _rubber_push_stu_type rubber_push_stu;
  using _s_roll_motor_speed_type =
    uint16_t;
  _s_roll_motor_speed_type s_roll_motor_speed;
  using _side_push_run_stu_type =
    bool;
  _side_push_run_stu_type side_push_run_stu;
  using _mode_run_stu_type =
    uint8_t;
  _mode_run_stu_type mode_run_stu;
  using _mode_set_enable_stu_type =
    uint8_t;
  _mode_set_enable_stu_type mode_set_enable_stu;
  using _g3_disc_motor_speed_type =
    uint16_t;
  _g3_disc_motor_speed_type g3_disc_motor_speed;
  using _dust_shock_stu_type =
    bool;
  _dust_shock_stu_type dust_shock_stu;
  using _wash_pump_stu_type =
    bool;
  _wash_pump_stu_type wash_pump_stu;
  using _detergent_stu_type =
    bool;
  _detergent_stu_type detergent_stu;
  using _left_side_fault_stu_type =
    uint16_t;
  _left_side_fault_stu_type left_side_fault_stu;
  using _right_side_fault_stu_type =
    uint16_t;
  _right_side_fault_stu_type right_side_fault_stu;
  using _s1_roll_fault_stu_type =
    uint16_t;
  _s1_roll_fault_stu_type s1_roll_fault_stu;
  using _left_disc_fault_stu_type =
    uint16_t;
  _left_disc_fault_stu_type left_disc_fault_stu;
  using _right_disc_fault_stu_type =
    uint16_t;
  _right_disc_fault_stu_type right_disc_fault_stu;
  using _msg_var_type =
    uint16_t;
  _msg_var_type msg_var;
  using _horn_stu_type =
    bool;
  _horn_stu_type horn_stu;
  using _float_switch_stu_type =
    uint8_t;
  _float_switch_stu_type float_switch_stu;
  using _magnet_push_stu_type =
    bool;
  _magnet_push_stu_type magnet_push_stu;
  using _g3_sweep_push_stu_type =
    bool;
  _g3_sweep_push_stu_type g3_sweep_push_stu;
  using _g3_sweep_roll_motor_stu_type =
    uint8_t;
  _g3_sweep_roll_motor_stu_type g3_sweep_roll_motor_stu;
  using _g3_sweep_roll_motor_speed_type =
    uint16_t;
  _g3_sweep_roll_motor_speed_type g3_sweep_roll_motor_speed;
  using _g3_sweep_side_motor_stu_type =
    uint8_t;
  _g3_sweep_side_motor_stu_type g3_sweep_side_motor_stu;
  using _g3_sweep_side_motor_speed_type =
    uint16_t;
  _g3_sweep_side_motor_speed_type g3_sweep_side_motor_speed;
  using _g3_sweep_roll_fault_stu_type =
    uint16_t;
  _g3_sweep_roll_fault_stu_type g3_sweep_roll_fault_stu;
  using _g3_sweep_left_side_fault_stu_type =
    uint16_t;
  _g3_sweep_left_side_fault_stu_type g3_sweep_left_side_fault_stu;
  using _g3_sweep_right_side_fault_stu_type =
    uint16_t;
  _g3_sweep_right_side_fault_stu_type g3_sweep_right_side_fault_stu;

  // setters for named parameter idiom
  Type & set__left_motor_stu(
    const uint16_t & _arg)
  {
    this->left_motor_stu = _arg;
    return *this;
  }
  Type & set__right_motor_stu(
    const uint16_t & _arg)
  {
    this->right_motor_stu = _arg;
    return *this;
  }
  Type & set__emer_stop_stu(
    const uint8_t & _arg)
  {
    this->emer_stop_stu = _arg;
    return *this;
  }
  Type & set__inverter_stu(
    const uint8_t & _arg)
  {
    this->inverter_stu = _arg;
    return *this;
  }
  Type & set__vacuum_cleaner_stu(
    const uint8_t & _arg)
  {
    this->vacuum_cleaner_stu = _arg;
    return *this;
  }
  Type & set__roll_pushrod_stu(
    const uint8_t & _arg)
  {
    this->roll_pushrod_stu = _arg;
    return *this;
  }
  Type & set__roll_motor_stu(
    const uint8_t & _arg)
  {
    this->roll_motor_stu = _arg;
    return *this;
  }
  Type & set__suct_pushrod_stu(
    const uint8_t & _arg)
  {
    this->suct_pushrod_stu = _arg;
    return *this;
  }
  Type & set__suct_motor_stu(
    const uint8_t & _arg)
  {
    this->suct_motor_stu = _arg;
    return *this;
  }
  Type & set__drainage_water_stu(
    const bool & _arg)
  {
    this->drainage_water_stu = _arg;
    return *this;
  }
  Type & set__add_water_stu(
    const uint8_t & _arg)
  {
    this->add_water_stu = _arg;
    return *this;
  }
  Type & set__pilot_lamp_stu(
    const uint8_t & _arg)
  {
    this->pilot_lamp_stu = _arg;
    return *this;
  }
  Type & set__wash_cleaner_stu(
    const uint8_t & _arg)
  {
    this->wash_cleaner_stu = _arg;
    return *this;
  }
  Type & set__charging_stu(
    const bool & _arg)
  {
    this->charging_stu = _arg;
    return *this;
  }
  Type & set__charging_current(
    const int16_t & _arg)
  {
    this->charging_current = _arg;
    return *this;
  }
  Type & set__clean_water_tank_level(
    const float & _arg)
  {
    this->clean_water_tank_level = _arg;
    return *this;
  }
  Type & set__wastewater_tank_level(
    const float & _arg)
  {
    this->wastewater_tank_level = _arg;
    return *this;
  }
  Type & set__garbage_full_stu(
    const bool & _arg)
  {
    this->garbage_full_stu = _arg;
    return *this;
  }
  Type & set__detergent_level(
    const float & _arg)
  {
    this->detergent_level = _arg;
    return *this;
  }
  Type & set__clear_water_stu(
    const bool & _arg)
  {
    this->clear_water_stu = _arg;
    return *this;
  }
  Type & set__turn_led_stu(
    const uint8_t & _arg)
  {
    this->turn_led_stu = _arg;
    return *this;
  }
  Type & set__side_motor_run_stu(
    const bool & _arg)
  {
    this->side_motor_run_stu = _arg;
    return *this;
  }
  Type & set__fill_light_run_stu(
    const bool & _arg)
  {
    this->fill_light_run_stu = _arg;
    return *this;
  }
  Type & set__device_motor_enable_stu(
    const bool & _arg)
  {
    this->device_motor_enable_stu = _arg;
    return *this;
  }
  Type & set__device_motor_set_cmd_flag(
    const uint8_t & _arg)
  {
    this->device_motor_set_cmd_flag = _arg;
    return *this;
  }
  Type & set__s_roll_cleaner_stu(
    const uint8_t & _arg)
  {
    this->s_roll_cleaner_stu = _arg;
    return *this;
  }
  Type & set__s_roll_pushrod_stu(
    const uint8_t & _arg)
  {
    this->s_roll_pushrod_stu = _arg;
    return *this;
  }
  Type & set__s_roll_motor_stu(
    const uint8_t & _arg)
  {
    this->s_roll_motor_stu = _arg;
    return *this;
  }
  Type & set__spray_water_stu(
    const bool & _arg)
  {
    this->spray_water_stu = _arg;
    return *this;
  }
  Type & set__electric_brake_run_stu(
    const uint8_t & _arg)
  {
    this->electric_brake_run_stu = _arg;
    return *this;
  }
  Type & set__left_motor_temp(
    const int8_t & _arg)
  {
    this->left_motor_temp = _arg;
    return *this;
  }
  Type & set__right_motor_temp(
    const int8_t & _arg)
  {
    this->right_motor_temp = _arg;
    return *this;
  }
  Type & set__side_motor_speed(
    const uint16_t & _arg)
  {
    this->side_motor_speed = _arg;
    return *this;
  }
  Type & set__rubber_push_stu(
    const bool & _arg)
  {
    this->rubber_push_stu = _arg;
    return *this;
  }
  Type & set__s_roll_motor_speed(
    const uint16_t & _arg)
  {
    this->s_roll_motor_speed = _arg;
    return *this;
  }
  Type & set__side_push_run_stu(
    const bool & _arg)
  {
    this->side_push_run_stu = _arg;
    return *this;
  }
  Type & set__mode_run_stu(
    const uint8_t & _arg)
  {
    this->mode_run_stu = _arg;
    return *this;
  }
  Type & set__mode_set_enable_stu(
    const uint8_t & _arg)
  {
    this->mode_set_enable_stu = _arg;
    return *this;
  }
  Type & set__g3_disc_motor_speed(
    const uint16_t & _arg)
  {
    this->g3_disc_motor_speed = _arg;
    return *this;
  }
  Type & set__dust_shock_stu(
    const bool & _arg)
  {
    this->dust_shock_stu = _arg;
    return *this;
  }
  Type & set__wash_pump_stu(
    const bool & _arg)
  {
    this->wash_pump_stu = _arg;
    return *this;
  }
  Type & set__detergent_stu(
    const bool & _arg)
  {
    this->detergent_stu = _arg;
    return *this;
  }
  Type & set__left_side_fault_stu(
    const uint16_t & _arg)
  {
    this->left_side_fault_stu = _arg;
    return *this;
  }
  Type & set__right_side_fault_stu(
    const uint16_t & _arg)
  {
    this->right_side_fault_stu = _arg;
    return *this;
  }
  Type & set__s1_roll_fault_stu(
    const uint16_t & _arg)
  {
    this->s1_roll_fault_stu = _arg;
    return *this;
  }
  Type & set__left_disc_fault_stu(
    const uint16_t & _arg)
  {
    this->left_disc_fault_stu = _arg;
    return *this;
  }
  Type & set__right_disc_fault_stu(
    const uint16_t & _arg)
  {
    this->right_disc_fault_stu = _arg;
    return *this;
  }
  Type & set__msg_var(
    const uint16_t & _arg)
  {
    this->msg_var = _arg;
    return *this;
  }
  Type & set__horn_stu(
    const bool & _arg)
  {
    this->horn_stu = _arg;
    return *this;
  }
  Type & set__float_switch_stu(
    const uint8_t & _arg)
  {
    this->float_switch_stu = _arg;
    return *this;
  }
  Type & set__magnet_push_stu(
    const bool & _arg)
  {
    this->magnet_push_stu = _arg;
    return *this;
  }
  Type & set__g3_sweep_push_stu(
    const bool & _arg)
  {
    this->g3_sweep_push_stu = _arg;
    return *this;
  }
  Type & set__g3_sweep_roll_motor_stu(
    const uint8_t & _arg)
  {
    this->g3_sweep_roll_motor_stu = _arg;
    return *this;
  }
  Type & set__g3_sweep_roll_motor_speed(
    const uint16_t & _arg)
  {
    this->g3_sweep_roll_motor_speed = _arg;
    return *this;
  }
  Type & set__g3_sweep_side_motor_stu(
    const uint8_t & _arg)
  {
    this->g3_sweep_side_motor_stu = _arg;
    return *this;
  }
  Type & set__g3_sweep_side_motor_speed(
    const uint16_t & _arg)
  {
    this->g3_sweep_side_motor_speed = _arg;
    return *this;
  }
  Type & set__g3_sweep_roll_fault_stu(
    const uint16_t & _arg)
  {
    this->g3_sweep_roll_fault_stu = _arg;
    return *this;
  }
  Type & set__g3_sweep_left_side_fault_stu(
    const uint16_t & _arg)
  {
    this->g3_sweep_left_side_fault_stu = _arg;
    return *this;
  }
  Type & set__g3_sweep_right_side_fault_stu(
    const uint16_t & _arg)
  {
    this->g3_sweep_right_side_fault_stu = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::DeviceStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::DeviceStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::DeviceStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::DeviceStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::DeviceStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::DeviceStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::DeviceStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::DeviceStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::DeviceStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::DeviceStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__DeviceStatus
    std::shared_ptr<capella_ros_msg::msg::DeviceStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__DeviceStatus
    std::shared_ptr<capella_ros_msg::msg::DeviceStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const DeviceStatus_ & other) const
  {
    if (this->left_motor_stu != other.left_motor_stu) {
      return false;
    }
    if (this->right_motor_stu != other.right_motor_stu) {
      return false;
    }
    if (this->emer_stop_stu != other.emer_stop_stu) {
      return false;
    }
    if (this->inverter_stu != other.inverter_stu) {
      return false;
    }
    if (this->vacuum_cleaner_stu != other.vacuum_cleaner_stu) {
      return false;
    }
    if (this->roll_pushrod_stu != other.roll_pushrod_stu) {
      return false;
    }
    if (this->roll_motor_stu != other.roll_motor_stu) {
      return false;
    }
    if (this->suct_pushrod_stu != other.suct_pushrod_stu) {
      return false;
    }
    if (this->suct_motor_stu != other.suct_motor_stu) {
      return false;
    }
    if (this->drainage_water_stu != other.drainage_water_stu) {
      return false;
    }
    if (this->add_water_stu != other.add_water_stu) {
      return false;
    }
    if (this->pilot_lamp_stu != other.pilot_lamp_stu) {
      return false;
    }
    if (this->wash_cleaner_stu != other.wash_cleaner_stu) {
      return false;
    }
    if (this->charging_stu != other.charging_stu) {
      return false;
    }
    if (this->charging_current != other.charging_current) {
      return false;
    }
    if (this->clean_water_tank_level != other.clean_water_tank_level) {
      return false;
    }
    if (this->wastewater_tank_level != other.wastewater_tank_level) {
      return false;
    }
    if (this->garbage_full_stu != other.garbage_full_stu) {
      return false;
    }
    if (this->detergent_level != other.detergent_level) {
      return false;
    }
    if (this->clear_water_stu != other.clear_water_stu) {
      return false;
    }
    if (this->turn_led_stu != other.turn_led_stu) {
      return false;
    }
    if (this->side_motor_run_stu != other.side_motor_run_stu) {
      return false;
    }
    if (this->fill_light_run_stu != other.fill_light_run_stu) {
      return false;
    }
    if (this->device_motor_enable_stu != other.device_motor_enable_stu) {
      return false;
    }
    if (this->device_motor_set_cmd_flag != other.device_motor_set_cmd_flag) {
      return false;
    }
    if (this->s_roll_cleaner_stu != other.s_roll_cleaner_stu) {
      return false;
    }
    if (this->s_roll_pushrod_stu != other.s_roll_pushrod_stu) {
      return false;
    }
    if (this->s_roll_motor_stu != other.s_roll_motor_stu) {
      return false;
    }
    if (this->spray_water_stu != other.spray_water_stu) {
      return false;
    }
    if (this->electric_brake_run_stu != other.electric_brake_run_stu) {
      return false;
    }
    if (this->left_motor_temp != other.left_motor_temp) {
      return false;
    }
    if (this->right_motor_temp != other.right_motor_temp) {
      return false;
    }
    if (this->side_motor_speed != other.side_motor_speed) {
      return false;
    }
    if (this->rubber_push_stu != other.rubber_push_stu) {
      return false;
    }
    if (this->s_roll_motor_speed != other.s_roll_motor_speed) {
      return false;
    }
    if (this->side_push_run_stu != other.side_push_run_stu) {
      return false;
    }
    if (this->mode_run_stu != other.mode_run_stu) {
      return false;
    }
    if (this->mode_set_enable_stu != other.mode_set_enable_stu) {
      return false;
    }
    if (this->g3_disc_motor_speed != other.g3_disc_motor_speed) {
      return false;
    }
    if (this->dust_shock_stu != other.dust_shock_stu) {
      return false;
    }
    if (this->wash_pump_stu != other.wash_pump_stu) {
      return false;
    }
    if (this->detergent_stu != other.detergent_stu) {
      return false;
    }
    if (this->left_side_fault_stu != other.left_side_fault_stu) {
      return false;
    }
    if (this->right_side_fault_stu != other.right_side_fault_stu) {
      return false;
    }
    if (this->s1_roll_fault_stu != other.s1_roll_fault_stu) {
      return false;
    }
    if (this->left_disc_fault_stu != other.left_disc_fault_stu) {
      return false;
    }
    if (this->right_disc_fault_stu != other.right_disc_fault_stu) {
      return false;
    }
    if (this->msg_var != other.msg_var) {
      return false;
    }
    if (this->horn_stu != other.horn_stu) {
      return false;
    }
    if (this->float_switch_stu != other.float_switch_stu) {
      return false;
    }
    if (this->magnet_push_stu != other.magnet_push_stu) {
      return false;
    }
    if (this->g3_sweep_push_stu != other.g3_sweep_push_stu) {
      return false;
    }
    if (this->g3_sweep_roll_motor_stu != other.g3_sweep_roll_motor_stu) {
      return false;
    }
    if (this->g3_sweep_roll_motor_speed != other.g3_sweep_roll_motor_speed) {
      return false;
    }
    if (this->g3_sweep_side_motor_stu != other.g3_sweep_side_motor_stu) {
      return false;
    }
    if (this->g3_sweep_side_motor_speed != other.g3_sweep_side_motor_speed) {
      return false;
    }
    if (this->g3_sweep_roll_fault_stu != other.g3_sweep_roll_fault_stu) {
      return false;
    }
    if (this->g3_sweep_left_side_fault_stu != other.g3_sweep_left_side_fault_stu) {
      return false;
    }
    if (this->g3_sweep_right_side_fault_stu != other.g3_sweep_right_side_fault_stu) {
      return false;
    }
    return true;
  }
  bool operator!=(const DeviceStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct DeviceStatus_

// alias to use template instance with default allocator
using DeviceStatus =
  capella_ros_msg::msg::DeviceStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__DEVICE_STATUS__STRUCT_HPP_
