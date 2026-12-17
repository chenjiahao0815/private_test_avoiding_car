# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:srv/TurnoffPcPower.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_TurnoffPcPower_Request(type):
    """Metaclass of message 'TurnoffPcPower_Request'."""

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
                'capella_ros_msg.srv.TurnoffPcPower_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__turnoff_pc_power__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__turnoff_pc_power__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__turnoff_pc_power__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__turnoff_pc_power__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__turnoff_pc_power__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class TurnoffPcPower_Request(metaclass=Metaclass_TurnoffPcPower_Request):
    """Message class 'TurnoffPcPower_Request'."""

    __slots__ = [
        '_request_stu',
    ]

    _fields_and_field_types = {
        'request_stu': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.request_stu = kwargs.get('request_stu', bool())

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
        if self.request_stu != other.request_stu:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def request_stu(self):
        """Message field 'request_stu'."""
        return self._request_stu

    @request_stu.setter
    def request_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'request_stu' field must be of type 'bool'"
        self._request_stu = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_TurnoffPcPower_Response(type):
    """Metaclass of message 'TurnoffPcPower_Response'."""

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
                'capella_ros_msg.srv.TurnoffPcPower_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__turnoff_pc_power__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__turnoff_pc_power__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__turnoff_pc_power__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__turnoff_pc_power__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__turnoff_pc_power__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class TurnoffPcPower_Response(metaclass=Metaclass_TurnoffPcPower_Response):
    """Message class 'TurnoffPcPower_Response'."""

    __slots__ = [
        '_response_stu',
    ]

    _fields_and_field_types = {
        'response_stu': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.response_stu = kwargs.get('response_stu', bool())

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
        if self.response_stu != other.response_stu:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def response_stu(self):
        """Message field 'response_stu'."""
        return self._response_stu

    @response_stu.setter
    def response_stu(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'response_stu' field must be of type 'bool'"
        self._response_stu = value


class Metaclass_TurnoffPcPower(type):
    """Metaclass of service 'TurnoffPcPower'."""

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
                'capella_ros_msg.srv.TurnoffPcPower')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__turnoff_pc_power

            from capella_ros_msg.srv import _turnoff_pc_power
            if _turnoff_pc_power.Metaclass_TurnoffPcPower_Request._TYPE_SUPPORT is None:
                _turnoff_pc_power.Metaclass_TurnoffPcPower_Request.__import_type_support__()
            if _turnoff_pc_power.Metaclass_TurnoffPcPower_Response._TYPE_SUPPORT is None:
                _turnoff_pc_power.Metaclass_TurnoffPcPower_Response.__import_type_support__()


class TurnoffPcPower(metaclass=Metaclass_TurnoffPcPower):
    from capella_ros_msg.srv._turnoff_pc_power import TurnoffPcPower_Request as Request
    from capella_ros_msg.srv._turnoff_pc_power import TurnoffPcPower_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
