# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:action/IntelligentCleanGarbage.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_IntelligentCleanGarbage_Goal(type):
    """Metaclass of message 'IntelligentCleanGarbage_Goal'."""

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
                'capella_ros_msg.action.IntelligentCleanGarbage_Goal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__intelligent_clean_garbage__goal
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__intelligent_clean_garbage__goal
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__intelligent_clean_garbage__goal
            cls._TYPE_SUPPORT = module.type_support_msg__action__intelligent_clean_garbage__goal
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__intelligent_clean_garbage__goal

            from capella_ros_msg.msg import GarbageDetectSingle
            if GarbageDetectSingle.__class__._TYPE_SUPPORT is None:
                GarbageDetectSingle.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class IntelligentCleanGarbage_Goal(metaclass=Metaclass_IntelligentCleanGarbage_Goal):
    """Message class 'IntelligentCleanGarbage_Goal'."""

    __slots__ = [
        '_garbages',
    ]

    _fields_and_field_types = {
        'garbages': 'sequence<capella_ros_msg/GarbageDetectSingle>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'msg'], 'GarbageDetectSingle')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.garbages = kwargs.get('garbages', [])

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
        if self.garbages != other.garbages:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def garbages(self):
        """Message field 'garbages'."""
        return self._garbages

    @garbages.setter
    def garbages(self, value):
        if __debug__:
            from capella_ros_msg.msg import GarbageDetectSingle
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
                 all(isinstance(v, GarbageDetectSingle) for v in value) and
                 True), \
                "The 'garbages' field must be a set or sequence and each value of type 'GarbageDetectSingle'"
        self._garbages = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_IntelligentCleanGarbage_Result(type):
    """Metaclass of message 'IntelligentCleanGarbage_Result'."""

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
                'capella_ros_msg.action.IntelligentCleanGarbage_Result')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__intelligent_clean_garbage__result
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__intelligent_clean_garbage__result
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__intelligent_clean_garbage__result
            cls._TYPE_SUPPORT = module.type_support_msg__action__intelligent_clean_garbage__result
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__intelligent_clean_garbage__result

            from capella_ros_msg.msg import GarbageDetectSingle
            if GarbageDetectSingle.__class__._TYPE_SUPPORT is None:
                GarbageDetectSingle.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class IntelligentCleanGarbage_Result(metaclass=Metaclass_IntelligentCleanGarbage_Result):
    """Message class 'IntelligentCleanGarbage_Result'."""

    __slots__ = [
        '_unclean_garbages',
    ]

    _fields_and_field_types = {
        'unclean_garbages': 'sequence<capella_ros_msg/GarbageDetectSingle>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'msg'], 'GarbageDetectSingle')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.unclean_garbages = kwargs.get('unclean_garbages', [])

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
        if self.unclean_garbages != other.unclean_garbages:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def unclean_garbages(self):
        """Message field 'unclean_garbages'."""
        return self._unclean_garbages

    @unclean_garbages.setter
    def unclean_garbages(self, value):
        if __debug__:
            from capella_ros_msg.msg import GarbageDetectSingle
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
                 all(isinstance(v, GarbageDetectSingle) for v in value) and
                 True), \
                "The 'unclean_garbages' field must be a set or sequence and each value of type 'GarbageDetectSingle'"
        self._unclean_garbages = value


# Import statements for member types

# already imported above
# import rosidl_parser.definition


class Metaclass_IntelligentCleanGarbage_Feedback(type):
    """Metaclass of message 'IntelligentCleanGarbage_Feedback'."""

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
                'capella_ros_msg.action.IntelligentCleanGarbage_Feedback')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__intelligent_clean_garbage__feedback
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__intelligent_clean_garbage__feedback
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__intelligent_clean_garbage__feedback
            cls._TYPE_SUPPORT = module.type_support_msg__action__intelligent_clean_garbage__feedback
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__intelligent_clean_garbage__feedback

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class IntelligentCleanGarbage_Feedback(metaclass=Metaclass_IntelligentCleanGarbage_Feedback):
    """Message class 'IntelligentCleanGarbage_Feedback'."""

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


class Metaclass_IntelligentCleanGarbage_SendGoal_Request(type):
    """Metaclass of message 'IntelligentCleanGarbage_SendGoal_Request'."""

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
                'capella_ros_msg.action.IntelligentCleanGarbage_SendGoal_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__intelligent_clean_garbage__send_goal__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__intelligent_clean_garbage__send_goal__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__intelligent_clean_garbage__send_goal__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__intelligent_clean_garbage__send_goal__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__intelligent_clean_garbage__send_goal__request

            from capella_ros_msg.action import IntelligentCleanGarbage
            if IntelligentCleanGarbage.Goal.__class__._TYPE_SUPPORT is None:
                IntelligentCleanGarbage.Goal.__class__.__import_type_support__()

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


class IntelligentCleanGarbage_SendGoal_Request(metaclass=Metaclass_IntelligentCleanGarbage_SendGoal_Request):
    """Message class 'IntelligentCleanGarbage_SendGoal_Request'."""

    __slots__ = [
        '_goal_id',
        '_goal',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'goal': 'capella_ros_msg/IntelligentCleanGarbage_Goal',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'action'], 'IntelligentCleanGarbage_Goal'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_Goal
        self.goal = kwargs.get('goal', IntelligentCleanGarbage_Goal())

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
            from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_Goal
            assert \
                isinstance(value, IntelligentCleanGarbage_Goal), \
                "The 'goal' field must be a sub message of type 'IntelligentCleanGarbage_Goal'"
        self._goal = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_IntelligentCleanGarbage_SendGoal_Response(type):
    """Metaclass of message 'IntelligentCleanGarbage_SendGoal_Response'."""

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
                'capella_ros_msg.action.IntelligentCleanGarbage_SendGoal_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__intelligent_clean_garbage__send_goal__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__intelligent_clean_garbage__send_goal__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__intelligent_clean_garbage__send_goal__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__intelligent_clean_garbage__send_goal__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__intelligent_clean_garbage__send_goal__response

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


class IntelligentCleanGarbage_SendGoal_Response(metaclass=Metaclass_IntelligentCleanGarbage_SendGoal_Response):
    """Message class 'IntelligentCleanGarbage_SendGoal_Response'."""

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


class Metaclass_IntelligentCleanGarbage_SendGoal(type):
    """Metaclass of service 'IntelligentCleanGarbage_SendGoal'."""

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
                'capella_ros_msg.action.IntelligentCleanGarbage_SendGoal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__intelligent_clean_garbage__send_goal

            from capella_ros_msg.action import _intelligent_clean_garbage
            if _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_SendGoal_Request._TYPE_SUPPORT is None:
                _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_SendGoal_Request.__import_type_support__()
            if _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_SendGoal_Response._TYPE_SUPPORT is None:
                _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_SendGoal_Response.__import_type_support__()


class IntelligentCleanGarbage_SendGoal(metaclass=Metaclass_IntelligentCleanGarbage_SendGoal):
    from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_SendGoal_Request as Request
    from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_SendGoal_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_IntelligentCleanGarbage_GetResult_Request(type):
    """Metaclass of message 'IntelligentCleanGarbage_GetResult_Request'."""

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
                'capella_ros_msg.action.IntelligentCleanGarbage_GetResult_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__intelligent_clean_garbage__get_result__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__intelligent_clean_garbage__get_result__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__intelligent_clean_garbage__get_result__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__intelligent_clean_garbage__get_result__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__intelligent_clean_garbage__get_result__request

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


class IntelligentCleanGarbage_GetResult_Request(metaclass=Metaclass_IntelligentCleanGarbage_GetResult_Request):
    """Message class 'IntelligentCleanGarbage_GetResult_Request'."""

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


class Metaclass_IntelligentCleanGarbage_GetResult_Response(type):
    """Metaclass of message 'IntelligentCleanGarbage_GetResult_Response'."""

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
                'capella_ros_msg.action.IntelligentCleanGarbage_GetResult_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__intelligent_clean_garbage__get_result__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__intelligent_clean_garbage__get_result__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__intelligent_clean_garbage__get_result__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__intelligent_clean_garbage__get_result__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__intelligent_clean_garbage__get_result__response

            from capella_ros_msg.action import IntelligentCleanGarbage
            if IntelligentCleanGarbage.Result.__class__._TYPE_SUPPORT is None:
                IntelligentCleanGarbage.Result.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class IntelligentCleanGarbage_GetResult_Response(metaclass=Metaclass_IntelligentCleanGarbage_GetResult_Response):
    """Message class 'IntelligentCleanGarbage_GetResult_Response'."""

    __slots__ = [
        '_status',
        '_result',
    ]

    _fields_and_field_types = {
        'status': 'int8',
        'result': 'capella_ros_msg/IntelligentCleanGarbage_Result',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'action'], 'IntelligentCleanGarbage_Result'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.status = kwargs.get('status', int())
        from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_Result
        self.result = kwargs.get('result', IntelligentCleanGarbage_Result())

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
            from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_Result
            assert \
                isinstance(value, IntelligentCleanGarbage_Result), \
                "The 'result' field must be a sub message of type 'IntelligentCleanGarbage_Result'"
        self._result = value


class Metaclass_IntelligentCleanGarbage_GetResult(type):
    """Metaclass of service 'IntelligentCleanGarbage_GetResult'."""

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
                'capella_ros_msg.action.IntelligentCleanGarbage_GetResult')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__intelligent_clean_garbage__get_result

            from capella_ros_msg.action import _intelligent_clean_garbage
            if _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_GetResult_Request._TYPE_SUPPORT is None:
                _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_GetResult_Request.__import_type_support__()
            if _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_GetResult_Response._TYPE_SUPPORT is None:
                _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_GetResult_Response.__import_type_support__()


class IntelligentCleanGarbage_GetResult(metaclass=Metaclass_IntelligentCleanGarbage_GetResult):
    from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_GetResult_Request as Request
    from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_GetResult_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_IntelligentCleanGarbage_FeedbackMessage(type):
    """Metaclass of message 'IntelligentCleanGarbage_FeedbackMessage'."""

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
                'capella_ros_msg.action.IntelligentCleanGarbage_FeedbackMessage')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__intelligent_clean_garbage__feedback_message
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__intelligent_clean_garbage__feedback_message
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__intelligent_clean_garbage__feedback_message
            cls._TYPE_SUPPORT = module.type_support_msg__action__intelligent_clean_garbage__feedback_message
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__intelligent_clean_garbage__feedback_message

            from capella_ros_msg.action import IntelligentCleanGarbage
            if IntelligentCleanGarbage.Feedback.__class__._TYPE_SUPPORT is None:
                IntelligentCleanGarbage.Feedback.__class__.__import_type_support__()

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


class IntelligentCleanGarbage_FeedbackMessage(metaclass=Metaclass_IntelligentCleanGarbage_FeedbackMessage):
    """Message class 'IntelligentCleanGarbage_FeedbackMessage'."""

    __slots__ = [
        '_goal_id',
        '_feedback',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'feedback': 'capella_ros_msg/IntelligentCleanGarbage_Feedback',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['capella_ros_msg', 'action'], 'IntelligentCleanGarbage_Feedback'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_Feedback
        self.feedback = kwargs.get('feedback', IntelligentCleanGarbage_Feedback())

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
            from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_Feedback
            assert \
                isinstance(value, IntelligentCleanGarbage_Feedback), \
                "The 'feedback' field must be a sub message of type 'IntelligentCleanGarbage_Feedback'"
        self._feedback = value


class Metaclass_IntelligentCleanGarbage(type):
    """Metaclass of action 'IntelligentCleanGarbage'."""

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
                'capella_ros_msg.action.IntelligentCleanGarbage')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_action__action__intelligent_clean_garbage

            from action_msgs.msg import _goal_status_array
            if _goal_status_array.Metaclass_GoalStatusArray._TYPE_SUPPORT is None:
                _goal_status_array.Metaclass_GoalStatusArray.__import_type_support__()
            from action_msgs.srv import _cancel_goal
            if _cancel_goal.Metaclass_CancelGoal._TYPE_SUPPORT is None:
                _cancel_goal.Metaclass_CancelGoal.__import_type_support__()

            from capella_ros_msg.action import _intelligent_clean_garbage
            if _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_SendGoal._TYPE_SUPPORT is None:
                _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_SendGoal.__import_type_support__()
            if _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_GetResult._TYPE_SUPPORT is None:
                _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_GetResult.__import_type_support__()
            if _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_FeedbackMessage._TYPE_SUPPORT is None:
                _intelligent_clean_garbage.Metaclass_IntelligentCleanGarbage_FeedbackMessage.__import_type_support__()


class IntelligentCleanGarbage(metaclass=Metaclass_IntelligentCleanGarbage):

    # The goal message defined in the action definition.
    from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_Goal as Goal
    # The result message defined in the action definition.
    from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_Result as Result
    # The feedback message defined in the action definition.
    from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_Feedback as Feedback

    class Impl:

        # The send_goal service using a wrapped version of the goal message as a request.
        from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_SendGoal as SendGoalService
        # The get_result service using a wrapped version of the result message as a response.
        from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_GetResult as GetResultService
        # The feedback message with generic fields which wraps the feedback message.
        from capella_ros_msg.action._intelligent_clean_garbage import IntelligentCleanGarbage_FeedbackMessage as FeedbackMessage

        # The generic service to cancel a goal.
        from action_msgs.srv._cancel_goal import CancelGoal as CancelGoalService
        # The generic message for get the status of a goal.
        from action_msgs.msg._goal_status_array import GoalStatusArray as GoalStatusMessage

    def __init__(self):
        raise NotImplementedError('Action classes can not be instantiated')
