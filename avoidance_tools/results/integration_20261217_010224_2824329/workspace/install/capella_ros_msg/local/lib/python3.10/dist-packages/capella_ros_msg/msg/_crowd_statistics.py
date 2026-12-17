# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:msg/CrowdStatistics.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_CrowdStatistics(type):
    """Metaclass of message 'CrowdStatistics'."""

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
                'capella_ros_msg.msg.CrowdStatistics')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__crowd_statistics
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__crowd_statistics
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__crowd_statistics
            cls._TYPE_SUPPORT = module.type_support_msg__msg__crowd_statistics
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__crowd_statistics

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CrowdStatistics(metaclass=Metaclass_CrowdStatistics):
    """Message class 'CrowdStatistics'."""

    __slots__ = [
        '_camera_id',
        '_face_uuid',
        '_start_end',
    ]

    _fields_and_field_types = {
        'camera_id': 'int8',
        'face_uuid': 'string',
        'start_end': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.camera_id = kwargs.get('camera_id', int())
        self.face_uuid = kwargs.get('face_uuid', str())
        self.start_end = kwargs.get('start_end', bool())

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
        if self.camera_id != other.camera_id:
            return False
        if self.face_uuid != other.face_uuid:
            return False
        if self.start_end != other.start_end:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def camera_id(self):
        """Message field 'camera_id'."""
        return self._camera_id

    @camera_id.setter
    def camera_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'camera_id' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'camera_id' field must be an integer in [-128, 127]"
        self._camera_id = value

    @builtins.property
    def face_uuid(self):
        """Message field 'face_uuid'."""
        return self._face_uuid

    @face_uuid.setter
    def face_uuid(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'face_uuid' field must be of type 'str'"
        self._face_uuid = value

    @builtins.property
    def start_end(self):
        """Message field 'start_end'."""
        return self._start_end

    @start_end.setter
    def start_end(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'start_end' field must be of type 'bool'"
        self._start_end = value
