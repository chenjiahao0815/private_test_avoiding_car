# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:action/FindCarAvoidancePoint.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_FindCarAvoidancePoint_Goal(type):
    """Metaclass of message 'FindCarAvoidancePoint_Goal'."""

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
                'capella_ros_msg.action.FindCarAvoidancePoint_Goal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__find_car_avoidance_point__goal
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__find_car_avoidance_point__goal
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__find_car_avoidance_point__goal
            cls._TYPE_SUPPORT = module.type_support_msg__action__find_car_avoidance_point__goal
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__find_car_avoidance_point__goal

            from geometry_msgs.msg import Polygon
            if Polygon.__class__._TYPE_SUPPORT is None:
                Polygon.__class__.__import_type_support__()

            from geometry_msgs.msg import PoseStamped
            if PoseStamped.__class__._TYPE_SUPPORT is None:
                PoseStamped.__class__.__import_type_support__()

            from geometry_msgs.msg import Vector3
            if Vector3.__class__._TYPE_SUPPORT is None:
                Vector3.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'ENABLE_FAR_SIDE__DEFAULT': False,
        }

    @property
    def ENABLE_FAR_SIDE__DEFAULT(cls):
        """Return default value for message field 'enable_far_side'."""
        return False


class FindCarAvoidancePoint_Goal(metaclass=Metaclass_FindCarAvoidancePoint_Goal):
    """Message class 'FindCarAvoidancePoint_Goal'."""

    __slots__ = [
        '_polygons',
        '_car_size',
        '_car_pose',
        '_enable_far_side',
    ]

    _fields_and_field_types = {
        'polygons': 'sequence<geometry_msgs/Polygon>',
        'car_size': 'geometry_msgs/Vector3',
        'car_pose': 'geometry_msgs/PoseStamped',
        'enable_far_side': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Polygon')),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Vector3'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'PoseStamped'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.polygons = kwargs.get('polygons', [])
        from geometry_msgs.msg import Vector3
        self.car_size = kwargs.get('car_size', Vector3())
        from geometry_msgs.msg import PoseStamped
        self.car_pose = kwargs.get('car_pose', PoseStamped())
        self.enable_far_side = kwargs.get(
            'enable_far_side', FindCarAvoidancePoint_Goal.ENABLE_FAR_SIDE__DEFAULT)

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
        if self.polygons != other.polygons:
            return False
        if self.car_size != other.car_size:
            return False
        if self.car_pose != other.car_pose:
            return False
        if self.enable_far_side != other.enable_far_side:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def polygons(self):
        """Message field 'polygons'."""
        return self._polygons

    @polygons.setter
    def polygons(self, value):
        if __debug__:
            from geometry_msgs.msg import Polygon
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
                 all(isinstance(v, Polygon) for v in value) and
                 True), \
                "The 'polygons' field must be a set or sequence and each value of type 'Polygon'"
        self._polygons = value

    @builtins.property
    def car_size(self):
        """Message field 'car_size'."""
        return self._car_size

    @car_size.setter
    def car_size(self, value):
        if __debug__:
            from geometry_msgs.msg import Vector3
            assert \
                isinstance(value, Vector3), \
                "The 'car_size' field must be a sub message of type 'Vector3'"
        self._car_size = value

    @builtins.property
    def car_pose(self):
        """Message field 'car_pose'."""
        return self._car_pose

    @car_pose.setter
    def car_pose(self, value):
        if __debug__:
            from geometry_msgs.msg import PoseStamped
            assert \
                isinstance(value, PoseStamped), \
                "The 'car_pose' field must be a sub message of type 'PoseStamped'"
        self._car_pose = value

    @builtins.property
    def enable_far_side(self):
        """Message field 'enable_far_side'."""
        return self._enable_far_side

    @enable_far_side.setter
    def enable_far_side(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'enable_far_side' field must be of type 'bool'"
        self._enable_far_side = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_FindCarAvoidancePoint_Result(type):
    """Metaclass of message 'FindCarAvoidancePoint_Result'."""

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
                'capella_ros_msg.action.FindCarAvoidancePoint_Result')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__find_car_avoidance_point__result
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__find_car_avoidance_point__result
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__find_car_avoidance_point__result
            cls._TYPE_SUPPORT = module.type_support_msg__action__find_car_avoidance_point__result
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__find_car_avoidance_point__result

            from geometry_msgs.msg import PoseStamped
            if PoseStamped.__class__._TYPE_SUPPORT is None:
                PoseStamped.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'SIDE__DEFAULT': 0,
        }

    @property
    def SIDE__DEFAULT(cls):
        """Return default value for message field 'side'."""
        return 0


class FindCarAvoidancePoint_Result(metaclass=Metaclass_FindCarAvoidancePoint_Result):
    """Message class 'FindCarAvoidancePoint_Result'."""

    __slots__ = [
        '_pose',
        '_side',
    ]

    _fields_and_field_types = {
        'pose': 'geometry_msgs/PoseStamped',
        'side': 'uint8',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'PoseStamped'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from geometry_msgs.msg import PoseStamped
        self.pose = kwargs.get('pose', PoseStamped())
        self.side = kwargs.get(
            'side', FindCarAvoidancePoint_Result.SIDE__DEFAULT)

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
        if self.side != other.side:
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
    def side(self):
        """Message field 'side'."""
        return self._side

    @side.setter
    def side(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'side' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'side' field must be an unsigned integer in [0, 255]"
        self._side = value


# Import statements for member types

# already imported above
# import rosidl_parser.definition


class Metaclass_FindCarAvoidancePoint_Feedback(type):
    """Metaclass of message 'FindCarAvoidancePoint_Feedback'."""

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
                'capella_ros_msg.action.FindCarAvoidancePoint_Feedback')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__find_car_avoidance_point__feedback
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__find_car_avoidance_point__feedback
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__find_car_avoidance_point__feedback
            cls._TYPE_SUPPORT = module.type_support_msg__action__find_car_avoidance_point__feedback
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__find_car_avoidance_point__feedback

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FindCarAvoidancePoint_Feedback(metaclass=Metaclass_FindCarAvoidancePoint_Feedback):
    """Message class 'FindCarAvoidancePoint_Feedback'."""

    __slots__ = [
    ]

    _fields_and_field_types = {
    }

    SLOT_TYPES = (
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))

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
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_FindCarAvoidancePoint_SendGoal_Request(type):
    """Metaclass of message 'FindCarAvoidancePoint_SendGoal_Request'."""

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
                'capella_ros_msg.action.FindCarAvoidancePoint_SendGoal_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__find_car_avoidance_point__send_goal__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__find_car_avoidance_point__send_goal__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__find_car_avoidance_point__send_goal__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__find_car_avoidance_point__send_goal__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__find_car_avoidance_point__send_goal__request

            from capella_ros_msg.action import FindCarAvoidancePoint
            if FindCarAvoidancePoint.Goal.__class__._TYPE_SUPPORT is None:
                FindCarAvoidancePoint.Goal.__class__.__import_type_support__()

            from unique_identifier_msgs.msg import UUID
            if UUID.__class__._TYPE_SUPPORT is None:
                UUID.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FindCarAvoidancePoint_SendGoal_Request(metaclass=Metaclass_FindCarAvoidancePoint_SendGoal_Request):
    """Message class 'FindCarAvoidancePoint_SendGoal_Request'."""

    __slots__ = [
        '_goal_id',
        '_goal',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'goal': 'capella_ros_msg/FindCarAvoidancePoint_Goal',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'action'], 'FindCarAvoidancePoint_Goal'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_Goal
        self.goal = kwargs.get('goal', FindCarAvoidancePoint_Goal())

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
        if self.goal_id != other.goal_id:
            return False
        if self.goal != other.goal:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def goal_id(self):
        """Message field 'goal_id'."""
        return self._goal_id

    @goal_id.setter
    def goal_id(self, value):
        if __debug__:
            from unique_identifier_msgs.msg import UUID
            assert \
                isinstance(value, UUID), \
                "The 'goal_id' field must be a sub message of type 'UUID'"
        self._goal_id = value

    @builtins.property
    def goal(self):
        """Message field 'goal'."""
        return self._goal

    @goal.setter
    def goal(self, value):
        if __debug__:
            from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_Goal
            assert \
                isinstance(value, FindCarAvoidancePoint_Goal), \
                "The 'goal' field must be a sub message of type 'FindCarAvoidancePoint_Goal'"
        self._goal = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_FindCarAvoidancePoint_SendGoal_Response(type):
    """Metaclass of message 'FindCarAvoidancePoint_SendGoal_Response'."""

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
                'capella_ros_msg.action.FindCarAvoidancePoint_SendGoal_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__find_car_avoidance_point__send_goal__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__find_car_avoidance_point__send_goal__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__find_car_avoidance_point__send_goal__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__find_car_avoidance_point__send_goal__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__find_car_avoidance_point__send_goal__response

            from builtin_interfaces.msg import Time
            if Time.__class__._TYPE_SUPPORT is None:
                Time.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FindCarAvoidancePoint_SendGoal_Response(metaclass=Metaclass_FindCarAvoidancePoint_SendGoal_Response):
    """Message class 'FindCarAvoidancePoint_SendGoal_Response'."""

    __slots__ = [
        '_accepted',
        '_stamp',
    ]

    _fields_and_field_types = {
        'accepted': 'boolean',
        'stamp': 'builtin_interfaces/Time',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.accepted = kwargs.get('accepted', bool())
        from builtin_interfaces.msg import Time
        self.stamp = kwargs.get('stamp', Time())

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
        if self.accepted != other.accepted:
            return False
        if self.stamp != other.stamp:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def accepted(self):
        """Message field 'accepted'."""
        return self._accepted

    @accepted.setter
    def accepted(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'accepted' field must be of type 'bool'"
        self._accepted = value

    @builtins.property
    def stamp(self):
        """Message field 'stamp'."""
        return self._stamp

    @stamp.setter
    def stamp(self, value):
        if __debug__:
            from builtin_interfaces.msg import Time
            assert \
                isinstance(value, Time), \
                "The 'stamp' field must be a sub message of type 'Time'"
        self._stamp = value


class Metaclass_FindCarAvoidancePoint_SendGoal(type):
    """Metaclass of service 'FindCarAvoidancePoint_SendGoal'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('capella_ros_msg')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'capella_ros_msg.action.FindCarAvoidancePoint_SendGoal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__find_car_avoidance_point__send_goal

            from capella_ros_msg.action import _find_car_avoidance_point
            if _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_SendGoal_Request._TYPE_SUPPORT is None:
                _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_SendGoal_Request.__import_type_support__()
            if _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_SendGoal_Response._TYPE_SUPPORT is None:
                _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_SendGoal_Response.__import_type_support__()


class FindCarAvoidancePoint_SendGoal(metaclass=Metaclass_FindCarAvoidancePoint_SendGoal):
    from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_SendGoal_Request as Request
    from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_SendGoal_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_FindCarAvoidancePoint_GetResult_Request(type):
    """Metaclass of message 'FindCarAvoidancePoint_GetResult_Request'."""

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
                'capella_ros_msg.action.FindCarAvoidancePoint_GetResult_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__find_car_avoidance_point__get_result__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__find_car_avoidance_point__get_result__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__find_car_avoidance_point__get_result__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__find_car_avoidance_point__get_result__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__find_car_avoidance_point__get_result__request

            from unique_identifier_msgs.msg import UUID
            if UUID.__class__._TYPE_SUPPORT is None:
                UUID.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FindCarAvoidancePoint_GetResult_Request(metaclass=Metaclass_FindCarAvoidancePoint_GetResult_Request):
    """Message class 'FindCarAvoidancePoint_GetResult_Request'."""

    __slots__ = [
        '_goal_id',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())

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
        if self.goal_id != other.goal_id:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def goal_id(self):
        """Message field 'goal_id'."""
        return self._goal_id

    @goal_id.setter
    def goal_id(self, value):
        if __debug__:
            from unique_identifier_msgs.msg import UUID
            assert \
                isinstance(value, UUID), \
                "The 'goal_id' field must be a sub message of type 'UUID'"
        self._goal_id = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_FindCarAvoidancePoint_GetResult_Response(type):
    """Metaclass of message 'FindCarAvoidancePoint_GetResult_Response'."""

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
                'capella_ros_msg.action.FindCarAvoidancePoint_GetResult_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__find_car_avoidance_point__get_result__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__find_car_avoidance_point__get_result__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__find_car_avoidance_point__get_result__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__find_car_avoidance_point__get_result__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__find_car_avoidance_point__get_result__response

            from capella_ros_msg.action import FindCarAvoidancePoint
            if FindCarAvoidancePoint.Result.__class__._TYPE_SUPPORT is None:
                FindCarAvoidancePoint.Result.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FindCarAvoidancePoint_GetResult_Response(metaclass=Metaclass_FindCarAvoidancePoint_GetResult_Response):
    """Message class 'FindCarAvoidancePoint_GetResult_Response'."""

    __slots__ = [
        '_status',
        '_result',
    ]

    _fields_and_field_types = {
        'status': 'int8',
        'result': 'capella_ros_msg/FindCarAvoidancePoint_Result',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'action'], 'FindCarAvoidancePoint_Result'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.status = kwargs.get('status', int())
        from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_Result
        self.result = kwargs.get('result', FindCarAvoidancePoint_Result())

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
        if self.status != other.status:
            return False
        if self.result != other.result:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def status(self):
        """Message field 'status'."""
        return self._status

    @status.setter
    def status(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'status' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'status' field must be an integer in [-128, 127]"
        self._status = value

    @builtins.property
    def result(self):
        """Message field 'result'."""
        return self._result

    @result.setter
    def result(self, value):
        if __debug__:
            from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_Result
            assert \
                isinstance(value, FindCarAvoidancePoint_Result), \
                "The 'result' field must be a sub message of type 'FindCarAvoidancePoint_Result'"
        self._result = value


class Metaclass_FindCarAvoidancePoint_GetResult(type):
    """Metaclass of service 'FindCarAvoidancePoint_GetResult'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('capella_ros_msg')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'capella_ros_msg.action.FindCarAvoidancePoint_GetResult')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__find_car_avoidance_point__get_result

            from capella_ros_msg.action import _find_car_avoidance_point
            if _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_GetResult_Request._TYPE_SUPPORT is None:
                _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_GetResult_Request.__import_type_support__()
            if _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_GetResult_Response._TYPE_SUPPORT is None:
                _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_GetResult_Response.__import_type_support__()


class FindCarAvoidancePoint_GetResult(metaclass=Metaclass_FindCarAvoidancePoint_GetResult):
    from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_GetResult_Request as Request
    from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_GetResult_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_FindCarAvoidancePoint_FeedbackMessage(type):
    """Metaclass of message 'FindCarAvoidancePoint_FeedbackMessage'."""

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
                'capella_ros_msg.action.FindCarAvoidancePoint_FeedbackMessage')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__find_car_avoidance_point__feedback_message
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__find_car_avoidance_point__feedback_message
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__find_car_avoidance_point__feedback_message
            cls._TYPE_SUPPORT = module.type_support_msg__action__find_car_avoidance_point__feedback_message
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__find_car_avoidance_point__feedback_message

            from capella_ros_msg.action import FindCarAvoidancePoint
            if FindCarAvoidancePoint.Feedback.__class__._TYPE_SUPPORT is None:
                FindCarAvoidancePoint.Feedback.__class__.__import_type_support__()

            from unique_identifier_msgs.msg import UUID
            if UUID.__class__._TYPE_SUPPORT is None:
                UUID.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FindCarAvoidancePoint_FeedbackMessage(metaclass=Metaclass_FindCarAvoidancePoint_FeedbackMessage):
    """Message class 'FindCarAvoidancePoint_FeedbackMessage'."""

    __slots__ = [
        '_goal_id',
        '_feedback',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'feedback': 'capella_ros_msg/FindCarAvoidancePoint_Feedback',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'action'], 'FindCarAvoidancePoint_Feedback'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_Feedback
        self.feedback = kwargs.get('feedback', FindCarAvoidancePoint_Feedback())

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
        if self.goal_id != other.goal_id:
            return False
        if self.feedback != other.feedback:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def goal_id(self):
        """Message field 'goal_id'."""
        return self._goal_id

    @goal_id.setter
    def goal_id(self, value):
        if __debug__:
            from unique_identifier_msgs.msg import UUID
            assert \
                isinstance(value, UUID), \
                "The 'goal_id' field must be a sub message of type 'UUID'"
        self._goal_id = value

    @builtins.property
    def feedback(self):
        """Message field 'feedback'."""
        return self._feedback

    @feedback.setter
    def feedback(self, value):
        if __debug__:
            from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_Feedback
            assert \
                isinstance(value, FindCarAvoidancePoint_Feedback), \
                "The 'feedback' field must be a sub message of type 'FindCarAvoidancePoint_Feedback'"
        self._feedback = value


class Metaclass_FindCarAvoidancePoint(type):
    """Metaclass of action 'FindCarAvoidancePoint'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('capella_ros_msg')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'capella_ros_msg.action.FindCarAvoidancePoint')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_action__action__find_car_avoidance_point

            from action_msgs.msg import _goal_status_array
            if _goal_status_array.Metaclass_GoalStatusArray._TYPE_SUPPORT is None:
                _goal_status_array.Metaclass_GoalStatusArray.__import_type_support__()
            from action_msgs.srv import _cancel_goal
            if _cancel_goal.Metaclass_CancelGoal._TYPE_SUPPORT is None:
                _cancel_goal.Metaclass_CancelGoal.__import_type_support__()

            from capella_ros_msg.action import _find_car_avoidance_point
            if _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_SendGoal._TYPE_SUPPORT is None:
                _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_SendGoal.__import_type_support__()
            if _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_GetResult._TYPE_SUPPORT is None:
                _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_GetResult.__import_type_support__()
            if _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_FeedbackMessage._TYPE_SUPPORT is None:
                _find_car_avoidance_point.Metaclass_FindCarAvoidancePoint_FeedbackMessage.__import_type_support__()


class FindCarAvoidancePoint(metaclass=Metaclass_FindCarAvoidancePoint):

    # The goal message defined in the action definition.
    from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_Goal as Goal
    # The result message defined in the action definition.
    from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_Result as Result
    # The feedback message defined in the action definition.
    from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_Feedback as Feedback

    class Impl:

        # The send_goal service using a wrapped version of the goal message as a request.
        from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_SendGoal as SendGoalService
        # The get_result service using a wrapped version of the result message as a response.
        from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_GetResult as GetResultService
        # The feedback message with generic fields which wraps the feedback message.
        from capella_ros_msg.action._find_car_avoidance_point import FindCarAvoidancePoint_FeedbackMessage as FeedbackMessage

        # The generic service to cancel a goal.
        from action_msgs.srv._cancel_goal import CancelGoal as CancelGoalService
        # The generic message for get the status of a goal.
        from action_msgs.msg._goal_status_array import GoalStatusArray as GoalStatusMessage

    def __init__(self):
        raise NotImplementedError('Action classes can not be instantiated')
