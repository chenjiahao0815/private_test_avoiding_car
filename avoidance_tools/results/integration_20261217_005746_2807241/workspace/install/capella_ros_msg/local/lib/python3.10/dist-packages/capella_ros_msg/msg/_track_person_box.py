# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:msg/TrackPersonBox.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_TrackPersonBox(type):
    """Metaclass of message 'TrackPersonBox'."""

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
                'capella_ros_msg.msg.TrackPersonBox')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__track_person_box
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__track_person_box
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__track_person_box
            cls._TYPE_SUPPORT = module.type_support_msg__msg__track_person_box
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__track_person_box

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class TrackPersonBox(metaclass=Metaclass_TrackPersonBox):
    """Message class 'TrackPersonBox'."""

    __slots__ = [
        '_x1',
        '_y1',
        '_x2',
        '_y2',
        '_person_id',
    ]

    _fields_and_field_types = {
        'x1': 'int16',
        'y1': 'int16',
        'x2': 'int16',
        'y2': 'int16',
        'person_id': 'int16',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.x1 = kwargs.get('x1', int())
        self.y1 = kwargs.get('y1', int())
        self.x2 = kwargs.get('x2', int())
        self.y2 = kwargs.get('y2', int())
        self.person_id = kwargs.get('person_id', int())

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
        if self.x1 != other.x1:
            return False
        if self.y1 != other.y1:
            return False
        if self.x2 != other.x2:
            return False
        if self.y2 != other.y2:
            return False
        if self.person_id != other.person_id:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def x1(self):
        """Message field 'x1'."""
        return self._x1

    @x1.setter
    def x1(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'x1' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'x1' field must be an integer in [-32768, 32767]"
        self._x1 = value

    @builtins.property
    def y1(self):
        """Message field 'y1'."""
        return self._y1

    @y1.setter
    def y1(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'y1' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'y1' field must be an integer in [-32768, 32767]"
        self._y1 = value

    @builtins.property
    def x2(self):
        """Message field 'x2'."""
        return self._x2

    @x2.setter
    def x2(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'x2' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'x2' field must be an integer in [-32768, 32767]"
        self._x2 = value

    @builtins.property
    def y2(self):
        """Message field 'y2'."""
        return self._y2

    @y2.setter
    def y2(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'y2' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'y2' field must be an integer in [-32768, 32767]"
        self._y2 = value

    @builtins.property
    def person_id(self):
        """Message field 'person_id'."""
        return self._person_id

    @person_id.setter
    def person_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'person_id' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'person_id' field must be an integer in [-32768, 32767]"
        self._person_id = value
