# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:srv/IsCarPassable.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_IsCarPassable_Request(type):
    """Metaclass of message 'IsCarPassable_Request'."""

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
                'capella_ros_msg.srv.IsCarPassable_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__is_car_passable__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__is_car_passable__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__is_car_passable__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__is_car_passable__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__is_car_passable__request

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
        }


class IsCarPassable_Request(metaclass=Metaclass_IsCarPassable_Request):
    """Message class 'IsCarPassable_Request'."""

    __slots__ = [
        '_robot_pose',
        '_car_pose',
        '_size',
        '_find_parking_point',
    ]

    _fields_and_field_types = {
        'robot_pose': 'geometry_msgs/PoseStamped',
        'car_pose': 'geometry_msgs/PoseStamped',
        'size': 'geometry_msgs/Vector3',
        'find_parking_point': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'PoseStamped'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'PoseStamped'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Vector3'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from geometry_msgs.msg import PoseStamped
        self.robot_pose = kwargs.get('robot_pose', PoseStamped())
        from geometry_msgs.msg import PoseStamped
        self.car_pose = kwargs.get('car_pose', PoseStamped())
        from geometry_msgs.msg import Vector3
        self.size = kwargs.get('size', Vector3())
        self.find_parking_point = kwargs.get('find_parking_point', bool())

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
        if self.robot_pose != other.robot_pose:
            return False
        if self.car_pose != other.car_pose:
            return False
        if self.size != other.size:
            return False
        if self.find_parking_point != other.find_parking_point:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def robot_pose(self):
        """Message field 'robot_pose'."""
        return self._robot_pose

    @robot_pose.setter
    def robot_pose(self, value):
        if __debug__:
            from geometry_msgs.msg import PoseStamped
            assert \
                isinstance(value, PoseStamped), \
                "The 'robot_pose' field must be a sub message of type 'PoseStamped'"
        self._robot_pose = value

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
    def size(self):
        """Message field 'size'."""
        return self._size

    @size.setter
    def size(self, value):
        if __debug__:
            from geometry_msgs.msg import Vector3
            assert \
                isinstance(value, Vector3), \
                "The 'size' field must be a sub message of type 'Vector3'"
        self._size = value

    @builtins.property
    def find_parking_point(self):
        """Message field 'find_parking_point'."""
        return self._find_parking_point

    @find_parking_point.setter
    def find_parking_point(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'find_parking_point' field must be of type 'bool'"
        self._find_parking_point = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_IsCarPassable_Response(type):
    """Metaclass of message 'IsCarPassable_Response'."""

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
                'capella_ros_msg.srv.IsCarPassable_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__is_car_passable__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__is_car_passable__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__is_car_passable__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__is_car_passable__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__is_car_passable__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class IsCarPassable_Response(metaclass=Metaclass_IsCarPassable_Response):
    """Message class 'IsCarPassable_Response'."""

    __slots__ = [
        '_is_car_passable',
    ]

    _fields_and_field_types = {
        'is_car_passable': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.is_car_passable = kwargs.get('is_car_passable', bool())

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
        if self.is_car_passable != other.is_car_passable:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def is_car_passable(self):
        """Message field 'is_car_passable'."""
        return self._is_car_passable

    @is_car_passable.setter
    def is_car_passable(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'is_car_passable' field must be of type 'bool'"
        self._is_car_passable = value


class Metaclass_IsCarPassable(type):
    """Metaclass of service 'IsCarPassable'."""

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
                'capella_ros_msg.srv.IsCarPassable')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__is_car_passable

            from capella_ros_msg.srv import _is_car_passable
            if _is_car_passable.Metaclass_IsCarPassable_Request._TYPE_SUPPORT is None:
                _is_car_passable.Metaclass_IsCarPassable_Request.__import_type_support__()
            if _is_car_passable.Metaclass_IsCarPassable_Response._TYPE_SUPPORT is None:
                _is_car_passable.Metaclass_IsCarPassable_Response.__import_type_support__()


class IsCarPassable(metaclass=Metaclass_IsCarPassable):
    from capella_ros_msg.srv._is_car_passable import IsCarPassable_Request as Request
    from capella_ros_msg.srv._is_car_passable import IsCarPassable_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
