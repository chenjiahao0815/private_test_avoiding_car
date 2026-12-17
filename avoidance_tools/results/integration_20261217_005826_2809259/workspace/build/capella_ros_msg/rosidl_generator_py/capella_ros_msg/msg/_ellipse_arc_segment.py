# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:msg/EllipseArcSegment.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_EllipseArcSegment(type):
    """Metaclass of message 'EllipseArcSegment'."""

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
                'capella_ros_msg.msg.EllipseArcSegment')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__ellipse_arc_segment
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__ellipse_arc_segment
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__ellipse_arc_segment
            cls._TYPE_SUPPORT = module.type_support_msg__msg__ellipse_arc_segment
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__ellipse_arc_segment

            from geometry_msgs.msg import Point
            if Point.__class__._TYPE_SUPPORT is None:
                Point.__class__.__import_type_support__()

            from geometry_msgs.msg import Pose
            if Pose.__class__._TYPE_SUPPORT is None:
                Pose.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class EllipseArcSegment(metaclass=Metaclass_EllipseArcSegment):
    """Message class 'EllipseArcSegment'."""

    __slots__ = [
        '_frame',
        '_s_start',
        '_s_end',
        '_a',
        '_b',
        '_theta_start',
        '_theta_end',
        '_is_convex',
        '_is_ccw',
        '_start_point',
        '_end_point',
    ]

    _fields_and_field_types = {
        'frame': 'geometry_msgs/Pose',
        's_start': 'float',
        's_end': 'float',
        'a': 'float',
        'b': 'float',
        'theta_start': 'float',
        'theta_end': 'float',
        'is_convex': 'boolean',
        'is_ccw': 'boolean',
        'start_point': 'geometry_msgs/Point',
        'end_point': 'geometry_msgs/Point',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Pose'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Point'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Point'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from geometry_msgs.msg import Pose
        self.frame = kwargs.get('frame', Pose())
        self.s_start = kwargs.get('s_start', float())
        self.s_end = kwargs.get('s_end', float())
        self.a = kwargs.get('a', float())
        self.b = kwargs.get('b', float())
        self.theta_start = kwargs.get('theta_start', float())
        self.theta_end = kwargs.get('theta_end', float())
        self.is_convex = kwargs.get('is_convex', bool())
        self.is_ccw = kwargs.get('is_ccw', bool())
        from geometry_msgs.msg import Point
        self.start_point = kwargs.get('start_point', Point())
        from geometry_msgs.msg import Point
        self.end_point = kwargs.get('end_point', Point())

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
        if self.frame != other.frame:
            return False
        if self.s_start != other.s_start:
            return False
        if self.s_end != other.s_end:
            return False
        if self.a != other.a:
            return False
        if self.b != other.b:
            return False
        if self.theta_start != other.theta_start:
            return False
        if self.theta_end != other.theta_end:
            return False
        if self.is_convex != other.is_convex:
            return False
        if self.is_ccw != other.is_ccw:
            return False
        if self.start_point != other.start_point:
            return False
        if self.end_point != other.end_point:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def frame(self):
        """Message field 'frame'."""
        return self._frame

    @frame.setter
    def frame(self, value):
        if __debug__:
            from geometry_msgs.msg import Pose
            assert \
                isinstance(value, Pose), \
                "The 'frame' field must be a sub message of type 'Pose'"
        self._frame = value

    @builtins.property
    def s_start(self):
        """Message field 's_start'."""
        return self._s_start

    @s_start.setter
    def s_start(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 's_start' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 's_start' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._s_start = value

    @builtins.property
    def s_end(self):
        """Message field 's_end'."""
        return self._s_end

    @s_end.setter
    def s_end(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 's_end' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 's_end' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._s_end = value

    @builtins.property
    def a(self):
        """Message field 'a'."""
        return self._a

    @a.setter
    def a(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'a' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'a' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._a = value

    @builtins.property
    def b(self):
        """Message field 'b'."""
        return self._b

    @b.setter
    def b(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'b' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'b' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._b = value

    @builtins.property
    def theta_start(self):
        """Message field 'theta_start'."""
        return self._theta_start

    @theta_start.setter
    def theta_start(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'theta_start' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'theta_start' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._theta_start = value

    @builtins.property
    def theta_end(self):
        """Message field 'theta_end'."""
        return self._theta_end

    @theta_end.setter
    def theta_end(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'theta_end' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'theta_end' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._theta_end = value

    @builtins.property
    def is_convex(self):
        """Message field 'is_convex'."""
        return self._is_convex

    @is_convex.setter
    def is_convex(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'is_convex' field must be of type 'bool'"
        self._is_convex = value

    @builtins.property
    def is_ccw(self):
        """Message field 'is_ccw'."""
        return self._is_ccw

    @is_ccw.setter
    def is_ccw(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'is_ccw' field must be of type 'bool'"
        self._is_ccw = value

    @builtins.property
    def start_point(self):
        """Message field 'start_point'."""
        return self._start_point

    @start_point.setter
    def start_point(self, value):
        if __debug__:
            from geometry_msgs.msg import Point
            assert \
                isinstance(value, Point), \
                "The 'start_point' field must be a sub message of type 'Point'"
        self._start_point = value

    @builtins.property
    def end_point(self):
        """Message field 'end_point'."""
        return self._end_point

    @end_point.setter
    def end_point(self, value):
        if __debug__:
            from geometry_msgs.msg import Point
            assert \
                isinstance(value, Point), \
                "The 'end_point' field must be a sub message of type 'Point'"
        self._end_point = value
