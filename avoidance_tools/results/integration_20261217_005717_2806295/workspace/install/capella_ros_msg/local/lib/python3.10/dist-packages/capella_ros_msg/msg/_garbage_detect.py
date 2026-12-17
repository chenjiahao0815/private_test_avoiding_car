# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:msg/GarbageDetect.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_GarbageDetect(type):
    """Metaclass of message 'GarbageDetect'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'WET_GARBAGE': 1,
        'DRY_GARBAGE': 2,
        'LEAFS': 2,
        'SEWAGE': 3,
        'TISSUSE': 4,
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
                'capella_ros_msg.msg.GarbageDetect')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__garbage_detect
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__garbage_detect
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__garbage_detect
            cls._TYPE_SUPPORT = module.type_support_msg__msg__garbage_detect
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__garbage_detect

            from geometry_msgs.msg import Point
            if Point.__class__._TYPE_SUPPORT is None:
                Point.__class__.__import_type_support__()

            from geometry_msgs.msg import PoseStamped
            if PoseStamped.__class__._TYPE_SUPPORT is None:
                PoseStamped.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'WET_GARBAGE': cls.__constants['WET_GARBAGE'],
            'DRY_GARBAGE': cls.__constants['DRY_GARBAGE'],
            'LEAFS': cls.__constants['LEAFS'],
            'SEWAGE': cls.__constants['SEWAGE'],
            'TISSUSE': cls.__constants['TISSUSE'],
        }

    @property
    def WET_GARBAGE(self):
        """Message constant 'WET_GARBAGE'."""
        return Metaclass_GarbageDetect.__constants['WET_GARBAGE']

    @property
    def DRY_GARBAGE(self):
        """Message constant 'DRY_GARBAGE'."""
        return Metaclass_GarbageDetect.__constants['DRY_GARBAGE']

    @property
    def LEAFS(self):
        """Message constant 'LEAFS'."""
        return Metaclass_GarbageDetect.__constants['LEAFS']

    @property
    def SEWAGE(self):
        """Message constant 'SEWAGE'."""
        return Metaclass_GarbageDetect.__constants['SEWAGE']

    @property
    def TISSUSE(self):
        """Message constant 'TISSUSE'."""
        return Metaclass_GarbageDetect.__constants['TISSUSE']


class GarbageDetect(metaclass=Metaclass_GarbageDetect):
    """
    Message class 'GarbageDetect'.

    Constants:
      WET_GARBAGE
      DRY_GARBAGE
      LEAFS
      SEWAGE
      TISSUSE
    """

    __slots__ = [
        '_pose',
        '_class_id',
        '_bbox_corner_points',
        '_class_code',
    ]

    _fields_and_field_types = {
        'pose': 'geometry_msgs/PoseStamped',
        'class_id': 'int8',
        'bbox_corner_points': 'sequence<geometry_msgs/Point>',
        'class_code': 'int8',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'PoseStamped'),  # noqa: E501
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Point')),  # noqa: E501
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from geometry_msgs.msg import PoseStamped
        self.pose = kwargs.get('pose', PoseStamped())
        self.class_id = kwargs.get('class_id', int())
        self.bbox_corner_points = kwargs.get('bbox_corner_points', [])
        self.class_code = kwargs.get('class_code', int())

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
        if self.pose != other.pose:
            return False
        if self.class_id != other.class_id:
            return False
        if self.bbox_corner_points != other.bbox_corner_points:
            return False
        if self.class_code != other.class_code:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def pose(self):
        """Message field 'pose'."""
        return self._pose

    @pose.setter
    def pose(self, value):
        if __debug__:
            from geometry_msgs.msg import PoseStamped
            assert \
                isinstance(value, PoseStamped), \
                "The 'pose' field must be a sub message of type 'PoseStamped'"
        self._pose = value

    @builtins.property
    def class_id(self):
        """Message field 'class_id'."""
        return self._class_id

    @class_id.setter
    def class_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'class_id' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'class_id' field must be an integer in [-128, 127]"
        self._class_id = value

    @builtins.property
    def bbox_corner_points(self):
        """Message field 'bbox_corner_points'."""
        return self._bbox_corner_points

    @bbox_corner_points.setter
    def bbox_corner_points(self, value):
        if __debug__:
            from geometry_msgs.msg import Point
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, Point) for v in value) and
                 True), \
                "The 'bbox_corner_points' field must be a set or sequence and each value of type 'Point'"
        self._bbox_corner_points = value

    @builtins.property
    def class_code(self):
        """Message field 'class_code'."""
        return self._class_code

    @class_code.setter
    def class_code(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'class_code' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'class_code' field must be an integer in [-128, 127]"
        self._class_code = value
