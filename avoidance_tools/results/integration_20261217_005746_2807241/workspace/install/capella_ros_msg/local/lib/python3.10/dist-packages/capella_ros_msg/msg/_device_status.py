# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:msg/DeviceStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_DeviceStatus(type):
    """Metaclass of message 'DeviceStatus'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('capella_ros_msg')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'capella_ros_msg.msg.DeviceStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__device_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__device_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__device_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__device_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__device_status

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class DeviceStatus(metaclass=Metaclass_DeviceStatus):
    """Message class 'DeviceStatus'."""

    __slots__ = [
        '_left_motor_stu',
        '_right_motor_stu',
        '_emer_stop_stu',
        '_inverter_stu',
        '_vacuum_cleaner_stu',
        '_roll_pushrod_stu',
        '_roll_motor_stu',
        '_suct_pushrod_stu',
        '_suct_motor_stu',
        '_drainage_water_stu',
        '_add_water_stu',
        '_pilot_lamp_stu',
        '_wash_cleaner_stu',
        '_charging_stu',
        '_charging_current',
        '_clean_water_tank_level',
        '_wastewater_tank_level',
        '_garbage_full_stu',
        '_detergent_level',
        '_clear_water_stu',
        '_turn_led_stu',
        '_side_motor_run_stu',
        '_fill_light_run_stu',
        '_device_motor_enable_stu',
        '_device_motor_set_cmd_flag',
        '_s_roll_cleaner_stu',
        '_s_roll_pushrod_stu',
        '_s_roll_motor_stu',
        '_spray_water_stu',
        '_electric_brake_run_stu',
        '_left_motor_temp',
        '_right_motor_temp',
        '_side_motor_speed',
        '_rubber_push_stu',
        '_s_roll_motor_speed',
        '_side_push_run_stu',
        '_mode_run_stu',
        '_mode_set_enable_stu',
        '_g3_disc_motor_speed',
        '_dust_shock_stu',
        '_wash_pump_stu',
        '_detergent_stu',
        '_left_side_fault_stu',
        '_right_side_fault_stu',
        '_s1_roll_fault_stu',
        '_left_disc_fault_stu',
        '_right_disc_fault_stu',
        '_msg_var',
        '_horn_stu',
        '_float_switch_stu',
        '_magnet_push_stu',
        '_g3_sweep_push_stu',
        '_g3_sweep_roll_motor_stu',
        '_g3_sweep_roll_motor_speed',
        '_g3_sweep_side_motor_stu',
        '_g3_sweep_side_motor_speed',
        '_g3_sweep_roll_fault_stu',
        '_g3_sweep_left_side_fault_stu',
        '_g3_sweep_right_side_fault_stu',
    ]

    _fields_and_field_types = {
        'left_motor_stu': 'uint16',
        'right_motor_stu': 'uint16',
        'emer_stop_stu': 'uint8',
        'inverter_stu': 'uint8',
        'vacuum_cleaner_stu': 'uint8',
        'roll_pushrod_stu': 'uint8',
        'roll_motor_stu': 'uint8',
        'suct_pushrod_stu': 'uint8',
        'suct_motor_stu': 'uint8',
        'drainage_water_stu': 'boolean',
        'add_water_stu': 'uint8',
        'pilot_lamp_stu': 'uint8',
        'wash_cleaner_stu': 'uint8',
        'charging_stu': 'boolean',
        'charging_current': 'int16',
        'clean_water_tank_level': 'float',
        'wastewater_tank_level': 'float',
        'garbage_full_stu': 'boolean',
        'detergent_level': 'float',
        'clear_water_stu': 'boolean',
        'turn_led_stu': 'uint8',
        'side_motor_run_stu': 'boolean',
        'fill_light_run_stu': 'boolean',
        'device_motor_enable_stu': 'boolean',
        'device_motor_set_cmd_flag': 'uint8',
        's_roll_cleaner_stu': 'uint8',
        's_roll_pushrod_stu': 'uint8',
        's_roll_motor_stu': 'uint8',
        'spray_water_stu': 'boolean',
        'electric_brake_run_stu': 'uint8',
        'left_motor_temp': 'int8',
        'right_motor_temp': 'int8',
        'side_motor_speed': 'uint16',
        'rubber_push_stu': 'boolean',
        's_roll_motor_speed': 'uint16',
        'side_push_run_stu': 'boolean',
        'mode_run_stu': 'uint8',
        'mode_set_enable_stu': 'uint8',
        'g3_disc_motor_speed': 'uint16',
        'dust_shock_stu': 'boolean',
        'wash_pump_stu': 'boolean',
        'detergent_stu': 'boolean',
        'left_side_fault_stu': 'uint16',
        'right_side_fault_stu': 'uint16',
        's1_roll_fault_stu': 'uint16',
        'left_disc_fault_stu': 'uint16',
        'right_disc_fault_stu': 'uint16',
        'msg_var': 'uint16',
        'horn_stu': 'boolean',
        'float_switch_stu': 'uint8',
        'magnet_push_stu': 'boolean',
        'g3_sweep_push_stu': 'boolean',
        'g3_sweep_roll_motor_stu': 'uint8',
        'g3_sweep_roll_motor_speed': 'uint16',
        'g3_sweep_side_motor_stu': 'uint8',
        'g3_sweep_side_motor_speed': 'uint16',
        'g3_sweep_roll_fault_stu': 'uint16',
        'g3_sweep_left_side_fault_stu': 'uint16',
        'g3_sweep_right_side_fault_stu': 'uint16',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.left_motor_stu = kwargs.get('left_motor_stu', int())
        self.right_motor_stu = kwargs.get('right_motor_stu', int())
        self.emer_stop_stu = kwargs.get('emer_stop_stu', int())
        self.inverter_stu = kwargs.get('inverter_stu', int())
        self.vacuum_cleaner_stu = kwargs.get('vacuum_cleaner_stu', int())
        self.roll_pushrod_stu = kwargs.get('roll_pushrod_stu', int())
        self.roll_motor_stu = kwargs.get('roll_motor_stu', int())
        self.suct_pushrod_stu = kwargs.get('suct_pushrod_stu', int())
        self.suct_motor_stu = kwargs.get('suct_motor_stu', int())
        self.drainage_water_stu = kwargs.get('drainage_water_stu', bool())
        self.add_water_stu = kwargs.get('add_water_stu', int())
        self.pilot_lamp_stu = kwargs.get('pilot_lamp_stu', int())
        self.wash_cleaner_stu = kwargs.get('wash_cleaner_stu', int())
        self.charging_stu = kwargs.get('charging_stu', bool())
        self.charging_current = kwargs.get('charging_current', int())
        self.clean_water_tank_level = kwargs.get('clean_water_tank_level', float())
        self.wastewater_tank_level = kwargs.get('wastewater_tank_level', float())
        self.garbage_full_stu = kwargs.get('garbage_full_stu', bool())
        self.detergent_level = kwargs.get('detergent_level', float())
        self.clear_water_stu = kwargs.get('clear_water_stu', bool())
        self.turn_led_stu = kwargs.get('turn_led_stu', int())
        self.side_motor_run_stu = kwargs.get('side_motor_run_stu', bool())
        self.fill_light_run_stu = kwargs.get('fill_light_run_stu', bool())
        self.device_motor_enable_stu = kwargs.get('device_motor_enable_stu', bool())
        self.device_motor_set_cmd_flag = kwargs.get('device_motor_set_cmd_flag', int())
        self.s_roll_cleaner_stu = kwargs.get('s_roll_cleaner_stu', int())
        self.s_roll_pushrod_stu = kwargs.get('s_roll_pushrod_stu', int())
        self.s_roll_motor_stu = kwargs.get('s_roll_motor_stu', int())
        self.spray_water_stu = kwargs.get('spray_water_stu', bool())
        self.electric_brake_run_stu = kwargs.get('electric_brake_run_stu', int())
        self.left_motor_temp = kwargs.get('left_motor_temp', int())
        self.right_motor_temp = kwargs.get('right_motor_temp', int())
        self.side_motor_speed = kwargs.get('side_motor_speed', int())
        self.rubber_push_stu = kwargs.get('rubber_push_stu', bool())
        self.s_roll_motor_speed = kwargs.get('s_roll_motor_speed', int())
        self.side_push_run_stu = kwargs.get('side_push_run_stu', bool())
        self.mode_run_stu = kwargs.get('mode_run_stu', int())
        self.mode_set_enable_stu = kwargs.get('mode_set_enable_stu', int())
        self.g3_disc_motor_speed = kwargs.get('g3_disc_motor_speed', int())
        self.dust_shock_stu = kwargs.get('dust_shock_stu', bool())
        self.wash_pump_stu = kwargs.get('wash_pump_stu', bool())
        self.detergent_stu = kwargs.get('detergent_stu', bool())
        self.left_side_fault_stu = kwargs.get('left_side_fault_stu', int())
        self.right_side_fault_stu = kwargs.get('right_side_fault_stu', int())
        self.s1_roll_fault_stu = kwargs.get('s1_roll_fault_stu', int())
        self.left_disc_fault_stu = kwargs.get('left_disc_fault_stu', int())
        self.right_disc_fault_stu = kwargs.get('right_disc_fault_stu', int())
        self.msg_var = kwargs.get('msg_var', int())
        self.horn_stu = kwargs.get('horn_stu', bool())
        self.float_switch_stu = kwargs.get('float_switch_stu', int())
        self.magnet_push_stu = kwargs.get('magnet_push_stu', bool())
        self.g3_sweep_push_stu = kwargs.get('g3_sweep_push_stu', bool())
        self.g3_sweep_roll_motor_stu = kwargs.get('g3_sweep_roll_motor_stu', int())
        self.g3_sweep_roll_motor_speed = kwargs.get('g3_sweep_roll_motor_speed', int())
        self.g3_sweep_side_motor_stu = kwargs.get('g3_sweep_side_motor_stu', int())
        self.g3_sweep_side_motor_speed = kwargs.get('g3_sweep_side_motor_speed', int())
        self.g3_sweep_roll_fault_stu = kwargs.get('g3_sweep_roll_fault_stu', int())
        self.g3_sweep_left_side_fault_stu = kwargs.get('g3_sweep_left_side_fault_stu', int())
        self.g3_sweep_right_side_fault_stu = kwargs.get('g3_sweep_right_side_fault_stu', int())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.left_motor_stu != other.left_motor_stu:
            return False
        if self.right_motor_stu != other.right_motor_stu:
            return False
        if self.emer_stop_stu != other.emer_stop_stu:
            return False
        if self.inverter_stu != other.inverter_stu:
            return False
        if self.vacuum_cleaner_stu != other.vacuum_cleaner_stu:
            return False
        if self.roll_pushrod_stu != other.roll_pushrod_stu:
            return False
        if self.roll_motor_stu != other.roll_motor_stu:
            return False
        if self.suct_pushrod_stu != other.suct_pushrod_stu:
            return False
        if self.suct_motor_stu != other.suct_motor_stu:
            return False
        if self.drainage_water_stu != other.drainage_water_stu:
            return False
        if self.add_water_stu != other.add_water_stu:
            return False
        if self.pilot_lamp_stu != other.pilot_lamp_stu:
            return False
        if self.wash_cleaner_stu != other.wash_cleaner_stu:
            return False
        if self.charging_stu != other.charging_stu:
            return False
        if self.charging_current != other.charging_current:
            return False
        if self.clean_water_tank_level != other.clean_water_tank_level:
            return False
        if self.wastewater_tank_level != other.wastewater_tank_level:
            return False
        if self.garbage_full_stu != other.garbage_full_stu:
            return False
        if self.detergent_level != other.detergent_level:
            return False
        if self.clear_water_stu != other.clear_water_stu:
            return False
        if self.turn_led_stu != other.turn_led_stu:
            return False
        if self.side_motor_run_stu != other.side_motor_run_stu:
            return False
        if self.fill_light_run_stu != other.fill_light_run_stu:
            return False
        if self.device_motor_enable_stu != other.device_motor_enable_stu:
            return False
        if self.device_motor_set_cmd_flag != other.device_motor_set_cmd_flag:
            return False
        if self.s_roll_cleaner_stu != other.s_roll_cleaner_stu:
            return False
        if self.s_roll_pushrod_stu != other.s_roll_pushrod_stu:
            return False
        if self.s_roll_motor_stu != other.s_roll_motor_stu:
            return False
        if self.spray_water_stu != other.spray_water_stu:
            return False
        if self.electric_brake_run_stu != other.electric_brake_run_stu:
            return False
        if self.left_motor_temp != other.left_motor_temp:
            return False
        if self.right_motor_temp != other.right_motor_temp:
            return False
        if self.side_motor_speed != other.side_motor_speed:
            return False
        if self.rubber_push_stu != other.rubber_push_stu:
            return False
        if self.s_roll_motor_speed != other.s_roll_motor_speed:
            return False
        if self.side_push_run_stu != other.side_push_run_stu:
            return False
        if self.mode_run_stu != other.mode_run_stu:
            return False
        if self.mode_set_enable_stu != other.mode_set_enable_stu:
            return False
        if self.g3_disc_motor_speed != other.g3_disc_motor_speed:
            return False
        if self.dust_shock_stu != other.dust_shock_stu:
            return False
        if self.wash_pump_stu != other.wash_pump_stu:
            return False
        if self.detergent_stu != other.detergent_stu:
            return False
        if self.left_side_fault_stu != other.left_side_fault_stu:
            return False
        if self.right_side_fault_stu != other.right_side_fault_stu:
            return False
        if self.s1_roll_fault_stu != other.s1_roll_fault_stu:
            return False
        if self.left_disc_fault_stu != other.left_disc_fault_stu:
            return False
        if self.right_disc_fault_stu != other.right_disc_fault_stu:
            return False
        if self.msg_var != other.msg_var:
            return False
        if self.horn_stu != other.horn_stu:
            return False
        if self.float_switch_stu != other.float_switch_stu:
            return False
        if self.magnet_push_stu != other.magnet_push_stu:
            return False
        if self.g3_sweep_push_stu != other.g3_sweep_push_stu:
            return False
        if self.g3_sweep_roll_motor_stu != other.g3_sweep_roll_motor_stu:
            return False
        if self.g3_sweep_roll_motor_speed != other.g3_sweep_roll_motor_speed:
            return False
        if self.g3_sweep_side_motor_stu != other.g3_sweep_side_motor_stu:
            return False
        if self.g3_sweep_side_motor_speed != other.g3_sweep_side_motor_speed:
            return False
        if self.g3_sweep_roll_fault_stu != other.g3_sweep_roll_fault_stu:
            return False
        if self.g3_sweep_left_side_fault_stu != other.g3_sweep_left_side_fault_stu:
            return False
        if self.g3_sweep_right_side_fault_stu != other.g3_sweep_right_side_fault_stu:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def left_motor_stu(self):
        """Message field 'left_motor_stu'."""
        return self._left_motor_stu

    @left_motor_stu.setter
    def left_motor_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'left_motor_stu' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'left_motor_stu' field must be an unsigned integer in [0, 65535]"
        self._left_motor_stu = value

    @builtins.property
    def right_motor_stu(self):
        """Message field 'right_motor_stu'."""
        return self._right_motor_stu

    @right_motor_stu.setter
    def right_motor_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'right_motor_stu' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'right_motor_stu' field must be an unsigned integer in [0, 65535]"
        self._right_motor_stu = value

    @builtins.property
    def emer_stop_stu(self):
        """Message field 'emer_stop_stu'."""
        return self._emer_stop_stu

    @emer_stop_stu.setter
    def emer_stop_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'emer_stop_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'emer_stop_stu' field must be an unsigned integer in [0, 255]"
        self._emer_stop_stu = value

    @builtins.property
    def inverter_stu(self):
        """Message field 'inverter_stu'."""
        return self._inverter_stu

    @inverter_stu.setter
    def inverter_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'inverter_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'inverter_stu' field must be an unsigned integer in [0, 255]"
        self._inverter_stu = value

    @builtins.property
    def vacuum_cleaner_stu(self):
        """Message field 'vacuum_cleaner_stu'."""
        return self._vacuum_cleaner_stu

    @vacuum_cleaner_stu.setter
    def vacuum_cleaner_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'vacuum_cleaner_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'vacuum_cleaner_stu' field must be an unsigned integer in [0, 255]"
        self._vacuum_cleaner_stu = value

    @builtins.property
    def roll_pushrod_stu(self):
        """Message field 'roll_pushrod_stu'."""
        return self._roll_pushrod_stu

    @roll_pushrod_stu.setter
    def roll_pushrod_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'roll_pushrod_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'roll_pushrod_stu' field must be an unsigned integer in [0, 255]"
        self._roll_pushrod_stu = value

    @builtins.property
    def roll_motor_stu(self):
        """Message field 'roll_motor_stu'."""
        return self._roll_motor_stu

    @roll_motor_stu.setter
    def roll_motor_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'roll_motor_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'roll_motor_stu' field must be an unsigned integer in [0, 255]"
        self._roll_motor_stu = value

    @builtins.property
    def suct_pushrod_stu(self):
        """Message field 'suct_pushrod_stu'."""
        return self._suct_pushrod_stu

    @suct_pushrod_stu.setter
    def suct_pushrod_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'suct_pushrod_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'suct_pushrod_stu' field must be an unsigned integer in [0, 255]"
        self._suct_pushrod_stu = value

    @builtins.property
    def suct_motor_stu(self):
        """Message field 'suct_motor_stu'."""
        return self._suct_motor_stu

    @suct_motor_stu.setter
    def suct_motor_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'suct_motor_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'suct_motor_stu' field must be an unsigned integer in [0, 255]"
        self._suct_motor_stu = value

    @builtins.property
    def drainage_water_stu(self):
        """Message field 'drainage_water_stu'."""
        return self._drainage_water_stu

    @drainage_water_stu.setter
    def drainage_water_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'drainage_water_stu' field must be of type 'bool'"
        self._drainage_water_stu = value

    @builtins.property
    def add_water_stu(self):
        """Message field 'add_water_stu'."""
        return self._add_water_stu

    @add_water_stu.setter
    def add_water_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'add_water_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'add_water_stu' field must be an unsigned integer in [0, 255]"
        self._add_water_stu = value

    @builtins.property
    def pilot_lamp_stu(self):
        """Message field 'pilot_lamp_stu'."""
        return self._pilot_lamp_stu

    @pilot_lamp_stu.setter
    def pilot_lamp_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'pilot_lamp_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'pilot_lamp_stu' field must be an unsigned integer in [0, 255]"
        self._pilot_lamp_stu = value

    @builtins.property
    def wash_cleaner_stu(self):
        """Message field 'wash_cleaner_stu'."""
        return self._wash_cleaner_stu

    @wash_cleaner_stu.setter
    def wash_cleaner_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'wash_cleaner_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'wash_cleaner_stu' field must be an unsigned integer in [0, 255]"
        self._wash_cleaner_stu = value

    @builtins.property
    def charging_stu(self):
        """Message field 'charging_stu'."""
        return self._charging_stu

    @charging_stu.setter
    def charging_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'charging_stu' field must be of type 'bool'"
        self._charging_stu = value

    @builtins.property
    def charging_current(self):
        """Message field 'charging_current'."""
        return self._charging_current

    @charging_current.setter
    def charging_current(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'charging_current' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'charging_current' field must be an integer in [-32768, 32767]"
        self._charging_current = value

    @builtins.property
    def clean_water_tank_level(self):
        """Message field 'clean_water_tank_level'."""
        return self._clean_water_tank_level

    @clean_water_tank_level.setter
    def clean_water_tank_level(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'clean_water_tank_level' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'clean_water_tank_level' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._clean_water_tank_level = value

    @builtins.property
    def wastewater_tank_level(self):
        """Message field 'wastewater_tank_level'."""
        return self._wastewater_tank_level

    @wastewater_tank_level.setter
    def wastewater_tank_level(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'wastewater_tank_level' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'wastewater_tank_level' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._wastewater_tank_level = value

    @builtins.property
    def garbage_full_stu(self):
        """Message field 'garbage_full_stu'."""
        return self._garbage_full_stu

    @garbage_full_stu.setter
    def garbage_full_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'garbage_full_stu' field must be of type 'bool'"
        self._garbage_full_stu = value

    @builtins.property
    def detergent_level(self):
        """Message field 'detergent_level'."""
        return self._detergent_level

    @detergent_level.setter
    def detergent_level(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'detergent_level' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'detergent_level' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._detergent_level = value

    @builtins.property
    def clear_water_stu(self):
        """Message field 'clear_water_stu'."""
        return self._clear_water_stu

    @clear_water_stu.setter
    def clear_water_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'clear_water_stu' field must be of type 'bool'"
        self._clear_water_stu = value

    @builtins.property
    def turn_led_stu(self):
        """Message field 'turn_led_stu'."""
        return self._turn_led_stu

    @turn_led_stu.setter
    def turn_led_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'turn_led_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'turn_led_stu' field must be an unsigned integer in [0, 255]"
        self._turn_led_stu = value

    @builtins.property
    def side_motor_run_stu(self):
        """Message field 'side_motor_run_stu'."""
        return self._side_motor_run_stu

    @side_motor_run_stu.setter
    def side_motor_run_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'side_motor_run_stu' field must be of type 'bool'"
        self._side_motor_run_stu = value

    @builtins.property
    def fill_light_run_stu(self):
        """Message field 'fill_light_run_stu'."""
        return self._fill_light_run_stu

    @fill_light_run_stu.setter
    def fill_light_run_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'fill_light_run_stu' field must be of type 'bool'"
        self._fill_light_run_stu = value

    @builtins.property
    def device_motor_enable_stu(self):
        """Message field 'device_motor_enable_stu'."""
        return self._device_motor_enable_stu

    @device_motor_enable_stu.setter
    def device_motor_enable_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'device_motor_enable_stu' field must be of type 'bool'"
        self._device_motor_enable_stu = value

    @builtins.property
    def device_motor_set_cmd_flag(self):
        """Message field 'device_motor_set_cmd_flag'."""
        return self._device_motor_set_cmd_flag

    @device_motor_set_cmd_flag.setter
    def device_motor_set_cmd_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'device_motor_set_cmd_flag' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'device_motor_set_cmd_flag' field must be an unsigned integer in [0, 255]"
        self._device_motor_set_cmd_flag = value

    @builtins.property
    def s_roll_cleaner_stu(self):
        """Message field 's_roll_cleaner_stu'."""
        return self._s_roll_cleaner_stu

    @s_roll_cleaner_stu.setter
    def s_roll_cleaner_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 's_roll_cleaner_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 's_roll_cleaner_stu' field must be an unsigned integer in [0, 255]"
        self._s_roll_cleaner_stu = value

    @builtins.property
    def s_roll_pushrod_stu(self):
        """Message field 's_roll_pushrod_stu'."""
        return self._s_roll_pushrod_stu

    @s_roll_pushrod_stu.setter
    def s_roll_pushrod_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 's_roll_pushrod_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 's_roll_pushrod_stu' field must be an unsigned integer in [0, 255]"
        self._s_roll_pushrod_stu = value

    @builtins.property
    def s_roll_motor_stu(self):
        """Message field 's_roll_motor_stu'."""
        return self._s_roll_motor_stu

    @s_roll_motor_stu.setter
    def s_roll_motor_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 's_roll_motor_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 's_roll_motor_stu' field must be an unsigned integer in [0, 255]"
        self._s_roll_motor_stu = value

    @builtins.property
    def spray_water_stu(self):
        """Message field 'spray_water_stu'."""
        return self._spray_water_stu

    @spray_water_stu.setter
    def spray_water_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'spray_water_stu' field must be of type 'bool'"
        self._spray_water_stu = value

    @builtins.property
    def electric_brake_run_stu(self):
        """Message field 'electric_brake_run_stu'."""
        return self._electric_brake_run_stu

    @electric_brake_run_stu.setter
    def electric_brake_run_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'electric_brake_run_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'electric_brake_run_stu' field must be an unsigned integer in [0, 255]"
        self._electric_brake_run_stu = value

    @builtins.property
    def left_motor_temp(self):
        """Message field 'left_motor_temp'."""
        return self._left_motor_temp

    @left_motor_temp.setter
    def left_motor_temp(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'left_motor_temp' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'left_motor_temp' field must be an integer in [-128, 127]"
        self._left_motor_temp = value

    @builtins.property
    def right_motor_temp(self):
        """Message field 'right_motor_temp'."""
        return self._right_motor_temp

    @right_motor_temp.setter
    def right_motor_temp(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'right_motor_temp' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'right_motor_temp' field must be an integer in [-128, 127]"
        self._right_motor_temp = value

    @builtins.property
    def side_motor_speed(self):
        """Message field 'side_motor_speed'."""
        return self._side_motor_speed

    @side_motor_speed.setter
    def side_motor_speed(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'side_motor_speed' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'side_motor_speed' field must be an unsigned integer in [0, 65535]"
        self._side_motor_speed = value

    @builtins.property
    def rubber_push_stu(self):
        """Message field 'rubber_push_stu'."""
        return self._rubber_push_stu

    @rubber_push_stu.setter
    def rubber_push_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'rubber_push_stu' field must be of type 'bool'"
        self._rubber_push_stu = value

    @builtins.property
    def s_roll_motor_speed(self):
        """Message field 's_roll_motor_speed'."""
        return self._s_roll_motor_speed

    @s_roll_motor_speed.setter
    def s_roll_motor_speed(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 's_roll_motor_speed' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 's_roll_motor_speed' field must be an unsigned integer in [0, 65535]"
        self._s_roll_motor_speed = value

    @builtins.property
    def side_push_run_stu(self):
        """Message field 'side_push_run_stu'."""
        return self._side_push_run_stu

    @side_push_run_stu.setter
    def side_push_run_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'side_push_run_stu' field must be of type 'bool'"
        self._side_push_run_stu = value

    @builtins.property
    def mode_run_stu(self):
        """Message field 'mode_run_stu'."""
        return self._mode_run_stu

    @mode_run_stu.setter
    def mode_run_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'mode_run_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'mode_run_stu' field must be an unsigned integer in [0, 255]"
        self._mode_run_stu = value

    @builtins.property
    def mode_set_enable_stu(self):
        """Message field 'mode_set_enable_stu'."""
        return self._mode_set_enable_stu

    @mode_set_enable_stu.setter
    def mode_set_enable_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'mode_set_enable_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'mode_set_enable_stu' field must be an unsigned integer in [0, 255]"
        self._mode_set_enable_stu = value

    @builtins.property
    def g3_disc_motor_speed(self):
        """Message field 'g3_disc_motor_speed'."""
        return self._g3_disc_motor_speed

    @g3_disc_motor_speed.setter
    def g3_disc_motor_speed(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'g3_disc_motor_speed' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'g3_disc_motor_speed' field must be an unsigned integer in [0, 65535]"
        self._g3_disc_motor_speed = value

    @builtins.property
    def dust_shock_stu(self):
        """Message field 'dust_shock_stu'."""
        return self._dust_shock_stu

    @dust_shock_stu.setter
    def dust_shock_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'dust_shock_stu' field must be of type 'bool'"
        self._dust_shock_stu = value

    @builtins.property
    def wash_pump_stu(self):
        """Message field 'wash_pump_stu'."""
        return self._wash_pump_stu

    @wash_pump_stu.setter
    def wash_pump_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'wash_pump_stu' field must be of type 'bool'"
        self._wash_pump_stu = value

    @builtins.property
    def detergent_stu(self):
        """Message field 'detergent_stu'."""
        return self._detergent_stu

    @detergent_stu.setter
    def detergent_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'detergent_stu' field must be of type 'bool'"
        self._detergent_stu = value

    @builtins.property
    def left_side_fault_stu(self):
        """Message field 'left_side_fault_stu'."""
        return self._left_side_fault_stu

    @left_side_fault_stu.setter
    def left_side_fault_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'left_side_fault_stu' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'left_side_fault_stu' field must be an unsigned integer in [0, 65535]"
        self._left_side_fault_stu = value

    @builtins.property
    def right_side_fault_stu(self):
        """Message field 'right_side_fault_stu'."""
        return self._right_side_fault_stu

    @right_side_fault_stu.setter
    def right_side_fault_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'right_side_fault_stu' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'right_side_fault_stu' field must be an unsigned integer in [0, 65535]"
        self._right_side_fault_stu = value

    @builtins.property
    def s1_roll_fault_stu(self):
        """Message field 's1_roll_fault_stu'."""
        return self._s1_roll_fault_stu

    @s1_roll_fault_stu.setter
    def s1_roll_fault_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 's1_roll_fault_stu' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 's1_roll_fault_stu' field must be an unsigned integer in [0, 65535]"
        self._s1_roll_fault_stu = value

    @builtins.property
    def left_disc_fault_stu(self):
        """Message field 'left_disc_fault_stu'."""
        return self._left_disc_fault_stu

    @left_disc_fault_stu.setter
    def left_disc_fault_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'left_disc_fault_stu' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'left_disc_fault_stu' field must be an unsigned integer in [0, 65535]"
        self._left_disc_fault_stu = value

    @builtins.property
    def right_disc_fault_stu(self):
        """Message field 'right_disc_fault_stu'."""
        return self._right_disc_fault_stu

    @right_disc_fault_stu.setter
    def right_disc_fault_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'right_disc_fault_stu' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'right_disc_fault_stu' field must be an unsigned integer in [0, 65535]"
        self._right_disc_fault_stu = value

    @builtins.property
    def msg_var(self):
        """Message field 'msg_var'."""
        return self._msg_var

    @msg_var.setter
    def msg_var(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'msg_var' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'msg_var' field must be an unsigned integer in [0, 65535]"
        self._msg_var = value

    @builtins.property
    def horn_stu(self):
        """Message field 'horn_stu'."""
        return self._horn_stu

    @horn_stu.setter
    def horn_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'horn_stu' field must be of type 'bool'"
        self._horn_stu = value

    @builtins.property
    def float_switch_stu(self):
        """Message field 'float_switch_stu'."""
        return self._float_switch_stu

    @float_switch_stu.setter
    def float_switch_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'float_switch_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'float_switch_stu' field must be an unsigned integer in [0, 255]"
        self._float_switch_stu = value

    @builtins.property
    def magnet_push_stu(self):
        """Message field 'magnet_push_stu'."""
        return self._magnet_push_stu

    @magnet_push_stu.setter
    def magnet_push_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'magnet_push_stu' field must be of type 'bool'"
        self._magnet_push_stu = value

    @builtins.property
    def g3_sweep_push_stu(self):
        """Message field 'g3_sweep_push_stu'."""
        return self._g3_sweep_push_stu

    @g3_sweep_push_stu.setter
    def g3_sweep_push_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'g3_sweep_push_stu' field must be of type 'bool'"
        self._g3_sweep_push_stu = value

    @builtins.property
    def g3_sweep_roll_motor_stu(self):
        """Message field 'g3_sweep_roll_motor_stu'."""
        return self._g3_sweep_roll_motor_stu

    @g3_sweep_roll_motor_stu.setter
    def g3_sweep_roll_motor_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'g3_sweep_roll_motor_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'g3_sweep_roll_motor_stu' field must be an unsigned integer in [0, 255]"
        self._g3_sweep_roll_motor_stu = value

    @builtins.property
    def g3_sweep_roll_motor_speed(self):
        """Message field 'g3_sweep_roll_motor_speed'."""
        return self._g3_sweep_roll_motor_speed

    @g3_sweep_roll_motor_speed.setter
    def g3_sweep_roll_motor_speed(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'g3_sweep_roll_motor_speed' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'g3_sweep_roll_motor_speed' field must be an unsigned integer in [0, 65535]"
        self._g3_sweep_roll_motor_speed = value

    @builtins.property
    def g3_sweep_side_motor_stu(self):
        """Message field 'g3_sweep_side_motor_stu'."""
        return self._g3_sweep_side_motor_stu

    @g3_sweep_side_motor_stu.setter
    def g3_sweep_side_motor_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'g3_sweep_side_motor_stu' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'g3_sweep_side_motor_stu' field must be an unsigned integer in [0, 255]"
        self._g3_sweep_side_motor_stu = value

    @builtins.property
    def g3_sweep_side_motor_speed(self):
        """Message field 'g3_sweep_side_motor_speed'."""
        return self._g3_sweep_side_motor_speed

    @g3_sweep_side_motor_speed.setter
    def g3_sweep_side_motor_speed(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'g3_sweep_side_motor_speed' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'g3_sweep_side_motor_speed' field must be an unsigned integer in [0, 65535]"
        self._g3_sweep_side_motor_speed = value

    @builtins.property
    def g3_sweep_roll_fault_stu(self):
        """Message field 'g3_sweep_roll_fault_stu'."""
        return self._g3_sweep_roll_fault_stu

    @g3_sweep_roll_fault_stu.setter
    def g3_sweep_roll_fault_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'g3_sweep_roll_fault_stu' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'g3_sweep_roll_fault_stu' field must be an unsigned integer in [0, 65535]"
        self._g3_sweep_roll_fault_stu = value

    @builtins.property
    def g3_sweep_left_side_fault_stu(self):
        """Message field 'g3_sweep_left_side_fault_stu'."""
        return self._g3_sweep_left_side_fault_stu

    @g3_sweep_left_side_fault_stu.setter
    def g3_sweep_left_side_fault_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'g3_sweep_left_side_fault_stu' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'g3_sweep_left_side_fault_stu' field must be an unsigned integer in [0, 65535]"
        self._g3_sweep_left_side_fault_stu = value

    @builtins.property
    def g3_sweep_right_side_fault_stu(self):
        """Message field 'g3_sweep_right_side_fault_stu'."""
        return self._g3_sweep_right_side_fault_stu

    @g3_sweep_right_side_fault_stu.setter
    def g3_sweep_right_side_fault_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'g3_sweep_right_side_fault_stu' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'g3_sweep_right_side_fault_stu' field must be an unsigned integer in [0, 65535]"
        self._g3_sweep_right_side_fault_stu = value
