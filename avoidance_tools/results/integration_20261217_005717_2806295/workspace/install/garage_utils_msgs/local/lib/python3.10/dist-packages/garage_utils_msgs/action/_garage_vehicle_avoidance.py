# generated from rosidl_generator_py/resource/_idl.py.em
# with input from garage_utils_msgs:action/GarageVehicleAvoidance.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_GarageVehicleAvoidance_Goal(type):
    """Metaclass of message 'GarageVehicleAvoidance_Goal'."""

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
            module = import_type_support('garage_utils_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'garage_utils_msgs.action.GarageVehicleAvoidance_Goal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__garage_vehicle_avoidance__goal
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__garage_vehicle_avoidance__goal
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__garage_vehicle_avoidance__goal
            cls._TYPE_SUPPORT = module.type_support_msg__action__garage_vehicle_avoidance__goal
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__garage_vehicle_avoidance__goal

            from capella_ros_msg.msg import CarDetectArray
            if CarDetectArray.__class__._TYPE_SUPPORT is None:
                CarDetectArray.__class__.__import_type_support__()

            from geometry_msgs.msg import Polygon
            if Polygon.__class__._TYPE_SUPPORT is None:
                Polygon.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class GarageVehicleAvoidance_Goal(metaclass=Metaclass_GarageVehicleAvoidance_Goal):
    """Message class 'GarageVehicleAvoidance_Goal'."""

    __slots__ = [
        '_polygons',
        '_cars_information',
        '_behavior_tree',
    ]

    _fields_and_field_types = {
        'polygons': 'sequence<geometry_msgs/Polygon>',
        'cars_information': 'capella_ros_msg/CarDetectArray',
        'behavior_tree': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Polygon')),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'msg'], 'CarDetectArray'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.polygons = kwargs.get('polygons', [])
        from capella_ros_msg.msg import CarDetectArray
        self.cars_information = kwargs.get('cars_information', CarDetectArray())
        self.behavior_tree = kwargs.get('behavior_tree', str())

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
        if self.cars_information != other.cars_information:
            return False
        if self.behavior_tree != other.behavior_tree:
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
    def cars_information(self):
        """Message field 'cars_information'."""
        return self._cars_information

    @cars_information.setter
    def cars_information(self, value):
        if __debug__:
            from capella_ros_msg.msg import CarDetectArray
            assert \
                isinstance(value, CarDetectArray), \
                "The 'cars_information' field must be a sub message of type 'CarDetectArray'"
        self._cars_information = value

    @builtins.property
    def behavior_tree(self):
        """Message field 'behavior_tree'."""
        return self._behavior_tree

    @behavior_tree.setter
    def behavior_tree(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'behavior_tree' field must be of type 'str'"
        self._behavior_tree = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_GarageVehicleAvoidance_Result(type):
    """Metaclass of message 'GarageVehicleAvoidance_Result'."""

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
            module = import_type_support('garage_utils_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'garage_utils_msgs.action.GarageVehicleAvoidance_Result')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__garage_vehicle_avoidance__result
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__garage_vehicle_avoidance__result
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__garage_vehicle_avoidance__result
            cls._TYPE_SUPPORT = module.type_support_msg__action__garage_vehicle_avoidance__result
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__garage_vehicle_avoidance__result

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class GarageVehicleAvoidance_Result(metaclass=Metaclass_GarageVehicleAvoidance_Result):
    """Message class 'GarageVehicleAvoidance_Result'."""

    __slots__ = [
        '_success',
        '_reason',
    ]

    _fields_and_field_types = {
        'success': 'boolean',
        'reason': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.success = kwargs.get('success', bool())
        self.reason = kwargs.get('reason', str())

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
        if self.reason != other.reason:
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
    def reason(self):
        """Message field 'reason'."""
        return self._reason

    @reason.setter
    def reason(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'reason' field must be of type 'str'"
        self._reason = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_GarageVehicleAvoidance_Feedback(type):
    """Metaclass of message 'GarageVehicleAvoidance_Feedback'."""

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
            module = import_type_support('garage_utils_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'garage_utils_msgs.action.GarageVehicleAvoidance_Feedback')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__garage_vehicle_avoidance__feedback
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__garage_vehicle_avoidance__feedback
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__garage_vehicle_avoidance__feedback
            cls._TYPE_SUPPORT = module.type_support_msg__action__garage_vehicle_avoidance__feedback
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__garage_vehicle_avoidance__feedback

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class GarageVehicleAvoidance_Feedback(metaclass=Metaclass_GarageVehicleAvoidance_Feedback):
    """Message class 'GarageVehicleAvoidance_Feedback'."""

    __slots__ = [
        '_state',
    ]

    _fields_and_field_types = {
        'state': 'uint8',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.state = kwargs.get('state', int())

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


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_GarageVehicleAvoidance_SendGoal_Request(type):
    """Metaclass of message 'GarageVehicleAvoidance_SendGoal_Request'."""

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
            module = import_type_support('garage_utils_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'garage_utils_msgs.action.GarageVehicleAvoidance_SendGoal_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__garage_vehicle_avoidance__send_goal__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__garage_vehicle_avoidance__send_goal__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__garage_vehicle_avoidance__send_goal__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__garage_vehicle_avoidance__send_goal__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__garage_vehicle_avoidance__send_goal__request

            from garage_utils_msgs.action import GarageVehicleAvoidance
            if GarageVehicleAvoidance.Goal.__class__._TYPE_SUPPORT is None:
                GarageVehicleAvoidance.Goal.__class__.__import_type_support__()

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


class GarageVehicleAvoidance_SendGoal_Request(metaclass=Metaclass_GarageVehicleAvoidance_SendGoal_Request):
    """Message class 'GarageVehicleAvoidance_SendGoal_Request'."""

    __slots__ = [
        '_goal_id',
        '_goal',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'goal': 'garage_utils_msgs/GarageVehicleAvoidance_Goal',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['garage_utils_msgs', 'action'], 'GarageVehicleAvoidance_Goal'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_Goal
        self.goal = kwargs.get('goal', GarageVehicleAvoidance_Goal())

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
            from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_Goal
            assert \
                isinstance(value, GarageVehicleAvoidance_Goal), \
                "The 'goal' field must be a sub message of type 'GarageVehicleAvoidance_Goal'"
        self._goal = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_GarageVehicleAvoidance_SendGoal_Response(type):
    """Metaclass of message 'GarageVehicleAvoidance_SendGoal_Response'."""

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
            module = import_type_support('garage_utils_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'garage_utils_msgs.action.GarageVehicleAvoidance_SendGoal_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__garage_vehicle_avoidance__send_goal__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__garage_vehicle_avoidance__send_goal__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__garage_vehicle_avoidance__send_goal__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__garage_vehicle_avoidance__send_goal__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__garage_vehicle_avoidance__send_goal__response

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


class GarageVehicleAvoidance_SendGoal_Response(metaclass=Metaclass_GarageVehicleAvoidance_SendGoal_Response):
    """Message class 'GarageVehicleAvoidance_SendGoal_Response'."""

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


class Metaclass_GarageVehicleAvoidance_SendGoal(type):
    """Metaclass of service 'GarageVehicleAvoidance_SendGoal'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('garage_utils_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'garage_utils_msgs.action.GarageVehicleAvoidance_SendGoal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__garage_vehicle_avoidance__send_goal

            from garage_utils_msgs.action import _garage_vehicle_avoidance
            if _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_SendGoal_Request._TYPE_SUPPORT is None:
                _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_SendGoal_Request.__import_type_support__()
            if _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_SendGoal_Response._TYPE_SUPPORT is None:
                _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_SendGoal_Response.__import_type_support__()


class GarageVehicleAvoidance_SendGoal(metaclass=Metaclass_GarageVehicleAvoidance_SendGoal):
    from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_SendGoal_Request as Request
    from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_SendGoal_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_GarageVehicleAvoidance_GetResult_Request(type):
    """Metaclass of message 'GarageVehicleAvoidance_GetResult_Request'."""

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
            module = import_type_support('garage_utils_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'garage_utils_msgs.action.GarageVehicleAvoidance_GetResult_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__garage_vehicle_avoidance__get_result__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__garage_vehicle_avoidance__get_result__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__garage_vehicle_avoidance__get_result__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__garage_vehicle_avoidance__get_result__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__garage_vehicle_avoidance__get_result__request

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


class GarageVehicleAvoidance_GetResult_Request(metaclass=Metaclass_GarageVehicleAvoidance_GetResult_Request):
    """Message class 'GarageVehicleAvoidance_GetResult_Request'."""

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


class Metaclass_GarageVehicleAvoidance_GetResult_Response(type):
    """Metaclass of message 'GarageVehicleAvoidance_GetResult_Response'."""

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
            module = import_type_support('garage_utils_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'garage_utils_msgs.action.GarageVehicleAvoidance_GetResult_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__garage_vehicle_avoidance__get_result__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__garage_vehicle_avoidance__get_result__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__garage_vehicle_avoidance__get_result__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__garage_vehicle_avoidance__get_result__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__garage_vehicle_avoidance__get_result__response

            from garage_utils_msgs.action import GarageVehicleAvoidance
            if GarageVehicleAvoidance.Result.__class__._TYPE_SUPPORT is None:
                GarageVehicleAvoidance.Result.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class GarageVehicleAvoidance_GetResult_Response(metaclass=Metaclass_GarageVehicleAvoidance_GetResult_Response):
    """Message class 'GarageVehicleAvoidance_GetResult_Response'."""

    __slots__ = [
        '_status',
        '_result',
    ]

    _fields_and_field_types = {
        'status': 'int8',
        'result': 'garage_utils_msgs/GarageVehicleAvoidance_Result',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['garage_utils_msgs', 'action'], 'GarageVehicleAvoidance_Result'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.status = kwargs.get('status', int())
        from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_Result
        self.result = kwargs.get('result', GarageVehicleAvoidance_Result())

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
            from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_Result
            assert \
                isinstance(value, GarageVehicleAvoidance_Result), \
                "The 'result' field must be a sub message of type 'GarageVehicleAvoidance_Result'"
        self._result = value


class Metaclass_GarageVehicleAvoidance_GetResult(type):
    """Metaclass of service 'GarageVehicleAvoidance_GetResult'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('garage_utils_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'garage_utils_msgs.action.GarageVehicleAvoidance_GetResult')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__garage_vehicle_avoidance__get_result

            from garage_utils_msgs.action import _garage_vehicle_avoidance
            if _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_GetResult_Request._TYPE_SUPPORT is None:
                _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_GetResult_Request.__import_type_support__()
            if _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_GetResult_Response._TYPE_SUPPORT is None:
                _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_GetResult_Response.__import_type_support__()


class GarageVehicleAvoidance_GetResult(metaclass=Metaclass_GarageVehicleAvoidance_GetResult):
    from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_GetResult_Request as Request
    from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_GetResult_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_GarageVehicleAvoidance_FeedbackMessage(type):
    """Metaclass of message 'GarageVehicleAvoidance_FeedbackMessage'."""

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
            module = import_type_support('garage_utils_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'garage_utils_msgs.action.GarageVehicleAvoidance_FeedbackMessage')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__garage_vehicle_avoidance__feedback_message
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__garage_vehicle_avoidance__feedback_message
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__garage_vehicle_avoidance__feedback_message
            cls._TYPE_SUPPORT = module.type_support_msg__action__garage_vehicle_avoidance__feedback_message
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__garage_vehicle_avoidance__feedback_message

            from garage_utils_msgs.action import GarageVehicleAvoidance
            if GarageVehicleAvoidance.Feedback.__class__._TYPE_SUPPORT is None:
                GarageVehicleAvoidance.Feedback.__class__.__import_type_support__()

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


class GarageVehicleAvoidance_FeedbackMessage(metaclass=Metaclass_GarageVehicleAvoidance_FeedbackMessage):
    """Message class 'GarageVehicleAvoidance_FeedbackMessage'."""

    __slots__ = [
        '_goal_id',
        '_feedback',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'feedback': 'garage_utils_msgs/GarageVehicleAvoidance_Feedback',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['garage_utils_msgs', 'action'], 'GarageVehicleAvoidance_Feedback'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_Feedback
        self.feedback = kwargs.get('feedback', GarageVehicleAvoidance_Feedback())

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
            from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_Feedback
            assert \
                isinstance(value, GarageVehicleAvoidance_Feedback), \
                "The 'feedback' field must be a sub message of type 'GarageVehicleAvoidance_Feedback'"
        self._feedback = value


class Metaclass_GarageVehicleAvoidance(type):
    """Metaclass of action 'GarageVehicleAvoidance'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('garage_utils_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'garage_utils_msgs.action.GarageVehicleAvoidance')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_action__action__garage_vehicle_avoidance

            from action_msgs.msg import _goal_status_array
            if _goal_status_array.Metaclass_GoalStatusArray._TYPE_SUPPORT is None:
                _goal_status_array.Metaclass_GoalStatusArray.__import_type_support__()
            from action_msgs.srv import _cancel_goal
            if _cancel_goal.Metaclass_CancelGoal._TYPE_SUPPORT is None:
                _cancel_goal.Metaclass_CancelGoal.__import_type_support__()

            from garage_utils_msgs.action import _garage_vehicle_avoidance
            if _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_SendGoal._TYPE_SUPPORT is None:
                _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_SendGoal.__import_type_support__()
            if _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_GetResult._TYPE_SUPPORT is None:
                _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_GetResult.__import_type_support__()
            if _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_FeedbackMessage._TYPE_SUPPORT is None:
                _garage_vehicle_avoidance.Metaclass_GarageVehicleAvoidance_FeedbackMessage.__import_type_support__()


class GarageVehicleAvoidance(metaclass=Metaclass_GarageVehicleAvoidance):

    # The goal message defined in the action definition.
    from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_Goal as Goal
    # The result message defined in the action definition.
    from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_Result as Result
    # The feedback message defined in the action definition.
    from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_Feedback as Feedback

    class Impl:

        # The send_goal service using a wrapped version of the goal message as a request.
        from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_SendGoal as SendGoalService
        # The get_result service using a wrapped version of the result message as a response.
        from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_GetResult as GetResultService
        # The feedback message with generic fields which wraps the feedback message.
        from garage_utils_msgs.action._garage_vehicle_avoidance import GarageVehicleAvoidance_FeedbackMessage as FeedbackMessage

        # The generic service to cancel a goal.
        from action_msgs.srv._cancel_goal import CancelGoal as CancelGoalService
        # The generic message for get the status of a goal.
        from action_msgs.msg._goal_status_array import GoalStatusArray as GoalStatusMessage

    def __init__(self):
        raise NotImplementedError('Action classes can not be instantiated')
