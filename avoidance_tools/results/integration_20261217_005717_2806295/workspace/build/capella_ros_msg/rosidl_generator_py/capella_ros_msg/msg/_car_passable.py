# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:msg/CarPassable.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_CarPassable(type):
    """Metaclass of message 'CarPassable'."""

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
                'capella_ros_msg.msg.CarPassable')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__car_passable
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__car_passable
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__car_passable
            cls._TYPE_SUPPORT = module.type_support_msg__msg__car_passable
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__car_passable

            from capella_ros_msg.msg import CarDetectArray
            if CarDetectArray.__class__._TYPE_SUPPORT is None:
                CarDetectArray.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CarPassable(metaclass=Metaclass_CarPassable):
    """Message class 'CarPassable'."""

    __slots__ = [
        '_passable',
        '_car_information',
    ]

    _fields_and_field_types = {
        'passable': 'boolean',
        'car_information': 'capella_ros_msg/CarDetectArray',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'msg'], 'CarDetectArray'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.passable = kwargs.get('passable', bool())
        from capella_ros_msg.msg import CarDetectArray
        self.car_information = kwargs.get('car_information', CarDetectArray())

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
        if self.passable != other.passable:
            return False
        if self.car_information != other.car_information:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def passable(self):
        """Message field 'passable'."""
        return self._passable

    @passable.setter
    def passable(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'passable' field must be of type 'bool'"
        self._passable = value

    @builtins.property
    def car_information(self):
        """Message field 'car_information'."""
        return self._car_information

    @car_information.setter
    def car_information(self, value):
        if __debug__:
            from capella_ros_msg.msg import CarDetectArray
            assert \
                isinstance(value, CarDetectArray), \
                "The 'car_information' field must be a sub message of type 'CarDetectArray'"
        self._car_information = value
