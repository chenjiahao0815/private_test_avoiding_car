# generated from rosidl_generator_py/resource/_idl.py.em
# with input from garage_utils_msgs:msg/State.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_State(type):
    """Metaclass of message 'State'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'INIT': 0,
        'SEARCHING_PARKING_SPACE': 1,
        'NAVIGATE_TO_POSE': 21,
        'WELT': 2,
        'GENERATE_PATH': 3,
        'NAVIGATE_THROUGH_POSES': 22,
        'WAITING': 99,
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('garage_utils_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'garage_utils_msgs.msg.State')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__state

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'INIT': cls.__constants['INIT'],
            'SEARCHING_PARKING_SPACE': cls.__constants['SEARCHING_PARKING_SPACE'],
            'NAVIGATE_TO_POSE': cls.__constants['NAVIGATE_TO_POSE'],
            'WELT': cls.__constants['WELT'],
            'GENERATE_PATH': cls.__constants['GENERATE_PATH'],
            'NAVIGATE_THROUGH_POSES': cls.__constants['NAVIGATE_THROUGH_POSES'],
            'WAITING': cls.__constants['WAITING'],
        }

    @property
    def INIT(self):
        """Message constant 'INIT'."""
        return Metaclass_State.__constants['INIT']

    @property
    def SEARCHING_PARKING_SPACE(self):
        """Message constant 'SEARCHING_PARKING_SPACE'."""
        return Metaclass_State.__constants['SEARCHING_PARKING_SPACE']

    @property
    def NAVIGATE_TO_POSE(self):
        """Message constant 'NAVIGATE_TO_POSE'."""
        return Metaclass_State.__constants['NAVIGATE_TO_POSE']

    @property
    def WELT(self):
        """Message constant 'WELT'."""
        return Metaclass_State.__constants['WELT']

    @property
    def GENERATE_PATH(self):
        """Message constant 'GENERATE_PATH'."""
        return Metaclass_State.__constants['GENERATE_PATH']

    @property
    def NAVIGATE_THROUGH_POSES(self):
        """Message constant 'NAVIGATE_THROUGH_POSES'."""
        return Metaclass_State.__constants['NAVIGATE_THROUGH_POSES']

    @property
    def WAITING(self):
        """Message constant 'WAITING'."""
        return Metaclass_State.__constants['WAITING']


class State(metaclass=Metaclass_State):
    """
    Message class 'State'.

    Constants:
      INIT
      SEARCHING_PARKING_SPACE
      NAVIGATE_TO_POSE
      WELT
      GENERATE_PATH
      NAVIGATE_THROUGH_POSES
      WAITING
    """

    __slots__ = [
        '_state',
    ]

    _fields_and_field_types = {
        'state': 'uint8',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.state = kwargs.get('state', int())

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
        if self.state != other.state:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def state(self):
        """Message field 'state'."""
        return self._state

    @state.setter
    def state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'state' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'state' field must be an unsigned integer in [0, 255]"
        self._state = value
