# generated from rosidl_generator_py/resource/_idl.py.em
# with input from garage_road_model:msg/RoadModel.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_RoadModel(type):
    """Metaclass of message 'RoadModel'."""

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
            module = import_type_support('garage_road_model')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'garage_road_model.msg.RoadModel')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__road_model
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__road_model
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__road_model
            cls._TYPE_SUPPORT = module.type_support_msg__msg__road_model
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__road_model

            from garage_road_model.msg import SideBoundary
            if SideBoundary.__class__._TYPE_SUPPORT is None:
                SideBoundary.__class__.__import_type_support__()

            from geometry_msgs.msg import Polygon
            if Polygon.__class__._TYPE_SUPPORT is None:
                Polygon.__class__.__import_type_support__()

            from nav_msgs.msg import Path
            if Path.__class__._TYPE_SUPPORT is None:
                Path.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class RoadModel(metaclass=Metaclass_RoadModel):
    """Message class 'RoadModel'."""

    __slots__ = [
        '_source_index',
        '_start_cap',
        '_end_cap',
        '_side_a',
        '_side_b',
        '_centerlines',
    ]

    _fields_and_field_types = {
        'source_index': 'uint32',
        'start_cap': 'geometry_msgs/Polygon',
        'end_cap': 'geometry_msgs/Polygon',
        'side_a': 'garage_road_model/SideBoundary',
        'side_b': 'garage_road_model/SideBoundary',
        'centerlines': 'sequence<nav_msgs/Path>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Polygon'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Polygon'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['garage_road_model', 'msg'], 'SideBoundary'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['garage_road_model', 'msg'], 'SideBoundary'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['nav_msgs', 'msg'], 'Path')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.source_index = kwargs.get('source_index', int())
        from geometry_msgs.msg import Polygon
        self.start_cap = kwargs.get('start_cap', Polygon())
        from geometry_msgs.msg import Polygon
        self.end_cap = kwargs.get('end_cap', Polygon())
        from garage_road_model.msg import SideBoundary
        self.side_a = kwargs.get('side_a', SideBoundary())
        from garage_road_model.msg import SideBoundary
        self.side_b = kwargs.get('side_b', SideBoundary())
        self.centerlines = kwargs.get('centerlines', [])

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
        if self.source_index != other.source_index:
            return False
        if self.start_cap != other.start_cap:
            return False
        if self.end_cap != other.end_cap:
            return False
        if self.side_a != other.side_a:
            return False
        if self.side_b != other.side_b:
            return False
        if self.centerlines != other.centerlines:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def source_index(self):
        """Message field 'source_index'."""
        return self._source_index

    @source_index.setter
    def source_index(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'source_index' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'source_index' field must be an unsigned integer in [0, 4294967295]"
        self._source_index = value

    @builtins.property
    def start_cap(self):
        """Message field 'start_cap'."""
        return self._start_cap

    @start_cap.setter
    def start_cap(self, value):
        if __debug__:
            from geometry_msgs.msg import Polygon
            assert \
                isinstance(value, Polygon), \
                "The 'start_cap' field must be a sub message of type 'Polygon'"
        self._start_cap = value

    @builtins.property
    def end_cap(self):
        """Message field 'end_cap'."""
        return self._end_cap

    @end_cap.setter
    def end_cap(self, value):
        if __debug__:
            from geometry_msgs.msg import Polygon
            assert \
                isinstance(value, Polygon), \
                "The 'end_cap' field must be a sub message of type 'Polygon'"
        self._end_cap = value

    @builtins.property
    def side_a(self):
        """Message field 'side_a'."""
        return self._side_a

    @side_a.setter
    def side_a(self, value):
        if __debug__:
            from garage_road_model.msg import SideBoundary
            assert \
                isinstance(value, SideBoundary), \
                "The 'side_a' field must be a sub message of type 'SideBoundary'"
        self._side_a = value

    @builtins.property
    def side_b(self):
        """Message field 'side_b'."""
        return self._side_b

    @side_b.setter
    def side_b(self, value):
        if __debug__:
            from garage_road_model.msg import SideBoundary
            assert \
                isinstance(value, SideBoundary), \
                "The 'side_b' field must be a sub message of type 'SideBoundary'"
        self._side_b = value

    @builtins.property
    def centerlines(self):
        """Message field 'centerlines'."""
        return self._centerlines

    @centerlines.setter
    def centerlines(self, value):
        if __debug__:
            from nav_msgs.msg import Path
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
                 all(isinstance(v, Path) for v in value) and
                 True), \
                "The 'centerlines' field must be a set or sequence and each value of type 'Path'"
        self._centerlines = value
