# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:action/DriveIntoElevator.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_DriveIntoElevator_Goal(type):
    """Metaclass of message 'DriveIntoElevator_Goal'."""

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
                'capella_ros_msg.action.DriveIntoElevator_Goal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__drive_into_elevator__goal
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__drive_into_elevator__goal
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__drive_into_elevator__goal
            cls._TYPE_SUPPORT = module.type_support_msg__action__drive_into_elevator__goal
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__drive_into_elevator__goal

            from geometry_msgs.msg import PoseStamped
            if PoseStamped.__class__._TYPE_SUPPORT is None:
                PoseStamped.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class DriveIntoElevator_Goal(metaclass=Metaclass_DriveIntoElevator_Goal):
    """Message class 'DriveIntoElevator_Goal'."""

    __slots__ = [
        '_pose',
    ]

    _fields_and_field_types = {
        'pose': 'geometry_msgs/PoseStamped',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'PoseStamped'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from geometry_msgs.msg import PoseStamped
        self.pose = kwargs.get('pose', PoseStamped())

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


# Import statements for member types

# already imported above
# import builtins

import math  # noqa: E402, I100

# already imported above
# import rosidl_parser.definition


class Metaclass_DriveIntoElevator_Result(type):
    """Metaclass of message 'DriveIntoElevator_Result'."""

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
                'capella_ros_msg.action.DriveIntoElevator_Result')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__drive_into_elevator__result
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__drive_into_elevator__result
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__drive_into_elevator__result
            cls._TYPE_SUPPORT = module.type_support_msg__action__drive_into_elevator__result
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__drive_into_elevator__result

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class DriveIntoElevator_Result(metaclass=Metaclass_DriveIntoElevator_Result):
    """Message class 'DriveIntoElevator_Result'."""

    __slots__ = [
        '_success',
        '_execution_time',
    ]

    _fields_and_field_types = {
        'success': 'boolean',
        'execution_time': 'double',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.success = kwargs.get('success', bool())
        self.execution_time = kwargs.get('execution_time', float())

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
        if self.success != other.success:
            return False
        if self.execution_time != other.execution_time:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def success(self):
        """Message field 'success'."""
        return self._success

    @success.setter
    def success(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'success' field must be of type 'bool'"
        self._success = value

    @builtins.property
    def execution_time(self):
        """Message field 'execution_time'."""
        return self._execution_time

    @execution_time.setter
    def execution_time(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'execution_time' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'execution_time' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._execution_time = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import math

# already imported above
# import rosidl_parser.definition


class Metaclass_DriveIntoElevator_Feedback(type):
    """Metaclass of message 'DriveIntoElevator_Feedback'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'NAVIGATETOPOSE': 0,
        'MOVETOGOAL': 1,
        'ENTERELEVATOR': 2,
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
                'capella_ros_msg.action.DriveIntoElevator_Feedback')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__drive_into_elevator__feedback
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__drive_into_elevator__feedback
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__drive_into_elevator__feedback
            cls._TYPE_SUPPORT = module.type_support_msg__action__drive_into_elevator__feedback
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__drive_into_elevator__feedback

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'NAVIGATETOPOSE': cls.__constants['NAVIGATETOPOSE'],
            'MOVETOGOAL': cls.__constants['MOVETOGOAL'],
            'ENTERELEVATOR': cls.__constants['ENTERELEVATOR'],
        }

    @property
    def NAVIGATETOPOSE(self):
        """Message constant 'NAVIGATETOPOSE'."""
        return Metaclass_DriveIntoElevator_Feedback.__constants['NAVIGATETOPOSE']

    @property
    def MOVETOGOAL(self):
        """Message constant 'MOVETOGOAL'."""
        return Metaclass_DriveIntoElevator_Feedback.__constants['MOVETOGOAL']

    @property
    def ENTERELEVATOR(self):
        """Message constant 'ENTERELEVATOR'."""
        return Metaclass_DriveIntoElevator_Feedback.__constants['ENTERELEVATOR']


class DriveIntoElevator_Feedback(metaclass=Metaclass_DriveIntoElevator_Feedback):
    """
    Message class 'DriveIntoElevator_Feedback'.

    Constants:
      NAVIGATETOPOSE
      MOVETOGOAL
      ENTERELEVATOR
    """

    __slots__ = [
        '_state',
        '_execution_time_navigate_to_pose',
        '_execution_time_turn_the_pose',
        '_execution_time_enter_the_elevator',
        '_distance_remaining',
    ]

    _fields_and_field_types = {
        'state': 'uint8',
        'execution_time_navigate_to_pose': 'double',
        'execution_time_turn_the_pose': 'double',
        'execution_time_enter_the_elevator': 'double',
        'distance_remaining': 'double',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.state = kwargs.get('state', int())
        self.execution_time_navigate_to_pose = kwargs.get('execution_time_navigate_to_pose', float())
        self.execution_time_turn_the_pose = kwargs.get('execution_time_turn_the_pose', float())
        self.execution_time_enter_the_elevator = kwargs.get('execution_time_enter_the_elevator', float())
        self.distance_remaining = kwargs.get('distance_remaining', float())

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
        if self.execution_time_navigate_to_pose != other.execution_time_navigate_to_pose:
            return False
        if self.execution_time_turn_the_pose != other.execution_time_turn_the_pose:
            return False
        if self.execution_time_enter_the_elevator != other.execution_time_enter_the_elevator:
            return False
        if self.distance_remaining != other.distance_remaining:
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

    @builtins.property
    def execution_time_navigate_to_pose(self):
        """Message field 'execution_time_navigate_to_pose'."""
        return self._execution_time_navigate_to_pose

    @execution_time_navigate_to_pose.setter
    def execution_time_navigate_to_pose(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'execution_time_navigate_to_pose' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'execution_time_navigate_to_pose' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._execution_time_navigate_to_pose = value

    @builtins.property
    def execution_time_turn_the_pose(self):
        """Message field 'execution_time_turn_the_pose'."""
        return self._execution_time_turn_the_pose

    @execution_time_turn_the_pose.setter
    def execution_time_turn_the_pose(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'execution_time_turn_the_pose' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'execution_time_turn_the_pose' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._execution_time_turn_the_pose = value

    @builtins.property
    def execution_time_enter_the_elevator(self):
        """Message field 'execution_time_enter_the_elevator'."""
        return self._execution_time_enter_the_elevator

    @execution_time_enter_the_elevator.setter
    def execution_time_enter_the_elevator(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'execution_time_enter_the_elevator' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'execution_time_enter_the_elevator' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._execution_time_enter_the_elevator = value

    @builtins.property
    def distance_remaining(self):
        """Message field 'distance_remaining'."""
        return self._distance_remaining

    @distance_remaining.setter
    def distance_remaining(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'distance_remaining' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'distance_remaining' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._distance_remaining = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_DriveIntoElevator_SendGoal_Request(type):
    """Metaclass of message 'DriveIntoElevator_SendGoal_Request'."""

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
                'capella_ros_msg.action.DriveIntoElevator_SendGoal_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__drive_into_elevator__send_goal__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__drive_into_elevator__send_goal__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__drive_into_elevator__send_goal__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__drive_into_elevator__send_goal__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__drive_into_elevator__send_goal__request

            from capella_ros_msg.action import DriveIntoElevator
            if DriveIntoElevator.Goal.__class__._TYPE_SUPPORT is None:
                DriveIntoElevator.Goal.__class__.__import_type_support__()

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


class DriveIntoElevator_SendGoal_Request(metaclass=Metaclass_DriveIntoElevator_SendGoal_Request):
    """Message class 'DriveIntoElevator_SendGoal_Request'."""

    __slots__ = [
        '_goal_id',
        '_goal',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'goal': 'capella_ros_msg/DriveIntoElevator_Goal',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'action'], 'DriveIntoElevator_Goal'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_Goal
        self.goal = kwargs.get('goal', DriveIntoElevator_Goal())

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
            from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_Goal
            assert \
                isinstance(value, DriveIntoElevator_Goal), \
                "The 'goal' field must be a sub message of type 'DriveIntoElevator_Goal'"
        self._goal = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_DriveIntoElevator_SendGoal_Response(type):
    """Metaclass of message 'DriveIntoElevator_SendGoal_Response'."""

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
                'capella_ros_msg.action.DriveIntoElevator_SendGoal_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__drive_into_elevator__send_goal__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__drive_into_elevator__send_goal__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__drive_into_elevator__send_goal__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__drive_into_elevator__send_goal__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__drive_into_elevator__send_goal__response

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


class DriveIntoElevator_SendGoal_Response(metaclass=Metaclass_DriveIntoElevator_SendGoal_Response):
    """Message class 'DriveIntoElevator_SendGoal_Response'."""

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


class Metaclass_DriveIntoElevator_SendGoal(type):
    """Metaclass of service 'DriveIntoElevator_SendGoal'."""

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
                'capella_ros_msg.action.DriveIntoElevator_SendGoal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__drive_into_elevator__send_goal

            from capella_ros_msg.action import _drive_into_elevator
            if _drive_into_elevator.Metaclass_DriveIntoElevator_SendGoal_Request._TYPE_SUPPORT is None:
                _drive_into_elevator.Metaclass_DriveIntoElevator_SendGoal_Request.__import_type_support__()
            if _drive_into_elevator.Metaclass_DriveIntoElevator_SendGoal_Response._TYPE_SUPPORT is None:
                _drive_into_elevator.Metaclass_DriveIntoElevator_SendGoal_Response.__import_type_support__()


class DriveIntoElevator_SendGoal(metaclass=Metaclass_DriveIntoElevator_SendGoal):
    from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_SendGoal_Request as Request
    from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_SendGoal_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_DriveIntoElevator_GetResult_Request(type):
    """Metaclass of message 'DriveIntoElevator_GetResult_Request'."""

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
                'capella_ros_msg.action.DriveIntoElevator_GetResult_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__drive_into_elevator__get_result__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__drive_into_elevator__get_result__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__drive_into_elevator__get_result__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__drive_into_elevator__get_result__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__drive_into_elevator__get_result__request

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


class DriveIntoElevator_GetResult_Request(metaclass=Metaclass_DriveIntoElevator_GetResult_Request):
    """Message class 'DriveIntoElevator_GetResult_Request'."""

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


class Metaclass_DriveIntoElevator_GetResult_Response(type):
    """Metaclass of message 'DriveIntoElevator_GetResult_Response'."""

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
                'capella_ros_msg.action.DriveIntoElevator_GetResult_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__drive_into_elevator__get_result__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__drive_into_elevator__get_result__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__drive_into_elevator__get_result__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__drive_into_elevator__get_result__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__drive_into_elevator__get_result__response

            from capella_ros_msg.action import DriveIntoElevator
            if DriveIntoElevator.Result.__class__._TYPE_SUPPORT is None:
                DriveIntoElevator.Result.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class DriveIntoElevator_GetResult_Response(metaclass=Metaclass_DriveIntoElevator_GetResult_Response):
    """Message class 'DriveIntoElevator_GetResult_Response'."""

    __slots__ = [
        '_status',
        '_result',
    ]

    _fields_and_field_types = {
        'status': 'int8',
        'result': 'capella_ros_msg/DriveIntoElevator_Result',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'action'], 'DriveIntoElevator_Result'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.status = kwargs.get('status', int())
        from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_Result
        self.result = kwargs.get('result', DriveIntoElevator_Result())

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
            from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_Result
            assert \
                isinstance(value, DriveIntoElevator_Result), \
                "The 'result' field must be a sub message of type 'DriveIntoElevator_Result'"
        self._result = value


class Metaclass_DriveIntoElevator_GetResult(type):
    """Metaclass of service 'DriveIntoElevator_GetResult'."""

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
                'capella_ros_msg.action.DriveIntoElevator_GetResult')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__drive_into_elevator__get_result

            from capella_ros_msg.action import _drive_into_elevator
            if _drive_into_elevator.Metaclass_DriveIntoElevator_GetResult_Request._TYPE_SUPPORT is None:
                _drive_into_elevator.Metaclass_DriveIntoElevator_GetResult_Request.__import_type_support__()
            if _drive_into_elevator.Metaclass_DriveIntoElevator_GetResult_Response._TYPE_SUPPORT is None:
                _drive_into_elevator.Metaclass_DriveIntoElevator_GetResult_Response.__import_type_support__()


class DriveIntoElevator_GetResult(metaclass=Metaclass_DriveIntoElevator_GetResult):
    from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_GetResult_Request as Request
    from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_GetResult_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_DriveIntoElevator_FeedbackMessage(type):
    """Metaclass of message 'DriveIntoElevator_FeedbackMessage'."""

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
                'capella_ros_msg.action.DriveIntoElevator_FeedbackMessage')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__drive_into_elevator__feedback_message
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__drive_into_elevator__feedback_message
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__drive_into_elevator__feedback_message
            cls._TYPE_SUPPORT = module.type_support_msg__action__drive_into_elevator__feedback_message
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__drive_into_elevator__feedback_message

            from capella_ros_msg.action import DriveIntoElevator
            if DriveIntoElevator.Feedback.__class__._TYPE_SUPPORT is None:
                DriveIntoElevator.Feedback.__class__.__import_type_support__()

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


class DriveIntoElevator_FeedbackMessage(metaclass=Metaclass_DriveIntoElevator_FeedbackMessage):
    """Message class 'DriveIntoElevator_FeedbackMessage'."""

    __slots__ = [
        '_goal_id',
        '_feedback',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'feedback': 'capella_ros_msg/DriveIntoElevator_Feedback',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'action'], 'DriveIntoElevator_Feedback'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_Feedback
        self.feedback = kwargs.get('feedback', DriveIntoElevator_Feedback())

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
            from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_Feedback
            assert \
                isinstance(value, DriveIntoElevator_Feedback), \
                "The 'feedback' field must be a sub message of type 'DriveIntoElevator_Feedback'"
        self._feedback = value


class Metaclass_DriveIntoElevator(type):
    """Metaclass of action 'DriveIntoElevator'."""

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
                'capella_ros_msg.action.DriveIntoElevator')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_action__action__drive_into_elevator

            from action_msgs.msg import _goal_status_array
            if _goal_status_array.Metaclass_GoalStatusArray._TYPE_SUPPORT is None:
                _goal_status_array.Metaclass_GoalStatusArray.__import_type_support__()
            from action_msgs.srv import _cancel_goal
            if _cancel_goal.Metaclass_CancelGoal._TYPE_SUPPORT is None:
                _cancel_goal.Metaclass_CancelGoal.__import_type_support__()

            from capella_ros_msg.action import _drive_into_elevator
            if _drive_into_elevator.Metaclass_DriveIntoElevator_SendGoal._TYPE_SUPPORT is None:
                _drive_into_elevator.Metaclass_DriveIntoElevator_SendGoal.__import_type_support__()
            if _drive_into_elevator.Metaclass_DriveIntoElevator_GetResult._TYPE_SUPPORT is None:
                _drive_into_elevator.Metaclass_DriveIntoElevator_GetResult.__import_type_support__()
            if _drive_into_elevator.Metaclass_DriveIntoElevator_FeedbackMessage._TYPE_SUPPORT is None:
                _drive_into_elevator.Metaclass_DriveIntoElevator_FeedbackMessage.__import_type_support__()


class DriveIntoElevator(metaclass=Metaclass_DriveIntoElevator):

    # The goal message defined in the action definition.
    from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_Goal as Goal
    # The result message defined in the action definition.
    from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_Result as Result
    # The feedback message defined in the action definition.
    from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_Feedback as Feedback

    class Impl:

        # The send_goal service using a wrapped version of the goal message as a request.
        from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_SendGoal as SendGoalService
        # The get_result service using a wrapped version of the result message as a response.
        from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_GetResult as GetResultService
        # The feedback message with generic fields which wraps the feedback message.
        from capella_ros_msg.action._drive_into_elevator import DriveIntoElevator_FeedbackMessage as FeedbackMessage

        # The generic service to cancel a goal.
        from action_msgs.srv._cancel_goal import CancelGoal as CancelGoalService
        # The generic message for get the status of a goal.
        from action_msgs.msg._goal_status_array import GoalStatusArray as GoalStatusMessage

    def __init__(self):
        raise NotImplementedError('Action classes can not be instantiated')
