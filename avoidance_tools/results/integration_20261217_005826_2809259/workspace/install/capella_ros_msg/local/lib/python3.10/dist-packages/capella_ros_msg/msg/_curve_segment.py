# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:msg/CurveSegment.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_CurveSegment(type):
    """Metaclass of message 'CurveSegment'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'LINE': 0,
        'ELLIPSE_ARC': 1,
        'B_SPLINE': 2,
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
                'capella_ros_msg.msg.CurveSegment')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__curve_segment
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__curve_segment
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__curve_segment
            cls._TYPE_SUPPORT = module.type_support_msg__msg__curve_segment
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__curve_segment

            from capella_ros_msg.msg import BSplineSegment
            if BSplineSegment.__class__._TYPE_SUPPORT is None:
                BSplineSegment.__class__.__import_type_support__()

            from capella_ros_msg.msg import EllipseArcSegment
            if EllipseArcSegment.__class__._TYPE_SUPPORT is None:
                EllipseArcSegment.__class__.__import_type_support__()

            from capella_ros_msg.msg import LineSegment
            if LineSegment.__class__._TYPE_SUPPORT is None:
                LineSegment.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'LINE': cls.__constants['LINE'],
            'ELLIPSE_ARC': cls.__constants['ELLIPSE_ARC'],
            'B_SPLINE': cls.__constants['B_SPLINE'],
        }

    @property
    def LINE(self):
        """Message constant 'LINE'."""
        return Metaclass_CurveSegment.__constants['LINE']

    @property
    def ELLIPSE_ARC(self):
        """Message constant 'ELLIPSE_ARC'."""
        return Metaclass_CurveSegment.__constants['ELLIPSE_ARC']

    @property
    def B_SPLINE(self):
        """Message constant 'B_SPLINE'."""
        return Metaclass_CurveSegment.__constants['B_SPLINE']


class CurveSegment(metaclass=Metaclass_CurveSegment):
    """
    Message class 'CurveSegment'.

    Constants:
      LINE
      ELLIPSE_ARC
      B_SPLINE
    """

    __slots__ = [
        '_type',
        '_is_virtual',
        '_line_segment',
        '_ellipse_arc_segment',
        '_bspline_segment',
    ]

    _fields_and_field_types = {
        'type': 'uint8',
        'is_virtual': 'boolean',
        'line_segment': 'capella_ros_msg/LineSegment',
        'ellipse_arc_segment': 'capella_ros_msg/EllipseArcSegment',
        'bspline_segment': 'capella_ros_msg/BSplineSegment',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'msg'], 'LineSegment'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'msg'], 'EllipseArcSegment'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'msg'], 'BSplineSegment'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.type = kwargs.get('type', int())
        self.is_virtual = kwargs.get('is_virtual', bool())
        from capella_ros_msg.msg import LineSegment
        self.line_segment = kwargs.get('line_segment', LineSegment())
        from capella_ros_msg.msg import EllipseArcSegment
        self.ellipse_arc_segment = kwargs.get('ellipse_arc_segment', EllipseArcSegment())
        from capella_ros_msg.msg import BSplineSegment
        self.bspline_segment = kwargs.get('bspline_segment', BSplineSegment())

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
        if self.type != other.type:
            return False
        if self.is_virtual != other.is_virtual:
            return False
        if self.line_segment != other.line_segment:
            return False
        if self.ellipse_arc_segment != other.ellipse_arc_segment:
            return False
        if self.bspline_segment != other.bspline_segment:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property  # noqa: A003
    def type(self):  # noqa: A003
        """Message field 'type'."""
        return self._type

    @type.setter  # noqa: A003
    def type(self, value):  # noqa: A003
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'type' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'type' field must be an unsigned integer in [0, 255]"
        self._type = value

    @builtins.property
    def is_virtual(self):
        """Message field 'is_virtual'."""
        return self._is_virtual

    @is_virtual.setter
    def is_virtual(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'is_virtual' field must be of type 'bool'"
        self._is_virtual = value

    @builtins.property
    def line_segment(self):
        """Message field 'line_segment'."""
        return self._line_segment

    @line_segment.setter
    def line_segment(self, value):
        if __debug__:
            from capella_ros_msg.msg import LineSegment
            assert \
                isinstance(value, LineSegment), \
                "The 'line_segment' field must be a sub message of type 'LineSegment'"
        self._line_segment = value

    @builtins.property
    def ellipse_arc_segment(self):
        """Message field 'ellipse_arc_segment'."""
        return self._ellipse_arc_segment

    @ellipse_arc_segment.setter
    def ellipse_arc_segment(self, value):
        if __debug__:
            from capella_ros_msg.msg import EllipseArcSegment
            assert \
                isinstance(value, EllipseArcSegment), \
                "The 'ellipse_arc_segment' field must be a sub message of type 'EllipseArcSegment'"
        self._ellipse_arc_segment = value

    @builtins.property
    def bspline_segment(self):
        """Message field 'bspline_segment'."""
        return self._bspline_segment

    @bspline_segment.setter
    def bspline_segment(self, value):
        if __debug__:
            from capella_ros_msg.msg import BSplineSegment
            assert \
                isinstance(value, BSplineSegment), \
                "The 'bspline_segment' field must be a sub message of type 'BSplineSegment'"
        self._bspline_segment = value
