# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:msg/SweepMotorCtrCmd.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SweepMotorCtrCmd(type):
    """Metaclass of message 'SweepMotorCtrCmd'."""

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
                'capella_ros_msg.msg.SweepMotorCtrCmd')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__sweep_motor_ctr_cmd
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__sweep_motor_ctr_cmd
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__sweep_motor_ctr_cmd
            cls._TYPE_SUPPORT = module.type_support_msg__msg__sweep_motor_ctr_cmd
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__sweep_motor_ctr_cmd

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SweepMotorCtrCmd(metaclass=Metaclass_SweepMotorCtrCmd):
    """Message class 'SweepMotorCtrCmd'."""

    __slots__ = [
        '_pushrod_ctr_cmd',
        '_roll_motor_ctr_speed',
        '_side_motor_ctr_speed',
    ]

    _fields_and_field_types = {
        'pushrod_ctr_cmd': 'boolean',
        'roll_motor_ctr_speed': 'int16',
        'side_motor_ctr_speed': 'int16',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.pushrod_ctr_cmd = kwargs.get('pushrod_ctr_cmd', bool())
        self.roll_motor_ctr_speed = kwargs.get('roll_motor_ctr_speed', int())
        self.side_motor_ctr_speed = kwargs.get('side_motor_ctr_speed', int())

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
        if self.pushrod_ctr_cmd != other.pushrod_ctr_cmd:
            return False
        if self.roll_motor_ctr_speed != other.roll_motor_ctr_speed:
            return False
        if self.side_motor_ctr_speed != other.side_motor_ctr_speed:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def pushrod_ctr_cmd(self):
        """Message field 'pushrod_ctr_cmd'."""
        return self._pushrod_ctr_cmd

    @pushrod_ctr_cmd.setter
    def pushrod_ctr_cmd(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'pushrod_ctr_cmd' field must be of type 'bool'"
        self._pushrod_ctr_cmd = value

    @builtins.property
    def roll_motor_ctr_speed(self):
        """Message field 'roll_motor_ctr_speed'."""
        return self._roll_motor_ctr_speed

    @roll_motor_ctr_speed.setter
    def roll_motor_ctr_speed(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'roll_motor_ctr_speed' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'roll_motor_ctr_speed' field must be an integer in [-32768, 32767]"
        self._roll_motor_ctr_speed = value

    @builtins.property
    def side_motor_ctr_speed(self):
        """Message field 'side_motor_ctr_speed'."""
        return self._side_motor_ctr_speed

    @side_motor_ctr_speed.setter
    def side_motor_ctr_speed(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'side_motor_ctr_speed' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'side_motor_ctr_speed' field must be an integer in [-32768, 32767]"
        self._side_motor_ctr_speed = value
