# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_service_interfaces:srv/SwitchResolution.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SwitchResolution_Request(type):
    """Metaclass of message 'SwitchResolution_Request'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'RESOLUTION_IDLE': 0,
        'RESOLUTION_LOW': 1,
        'RESOLUTION_HIGH': 2,
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('capella_ros_service_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'capella_ros_service_interfaces.srv.SwitchResolution_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__switch_resolution__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__switch_resolution__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__switch_resolution__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__switch_resolution__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__switch_resolution__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'RESOLUTION_IDLE': cls.__constants['RESOLUTION_IDLE'],
            'RESOLUTION_LOW': cls.__constants['RESOLUTION_LOW'],
            'RESOLUTION_HIGH': cls.__constants['RESOLUTION_HIGH'],
        }

    @property
    def RESOLUTION_IDLE(self):
        """Message constant 'RESOLUTION_IDLE'."""
        return Metaclass_SwitchResolution_Request.__constants['RESOLUTION_IDLE']

    @property
    def RESOLUTION_LOW(self):
        """Message constant 'RESOLUTION_LOW'."""
        return Metaclass_SwitchResolution_Request.__constants['RESOLUTION_LOW']

    @property
    def RESOLUTION_HIGH(self):
        """Message constant 'RESOLUTION_HIGH'."""
        return Metaclass_SwitchResolution_Request.__constants['RESOLUTION_HIGH']


class SwitchResolution_Request(metaclass=Metaclass_SwitchResolution_Request):
    """
    Message class 'SwitchResolution_Request'.

    Constants:
      RESOLUTION_IDLE
      RESOLUTION_LOW
      RESOLUTION_HIGH
    """

    __slots__ = [
        '_resolution_mode',
    ]

    _fields_and_field_types = {
        'resolution_mode': 'uint8',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.resolution_mode = kwargs.get('resolution_mode', int())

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
        if self.resolution_mode != other.resolution_mode:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def resolution_mode(self):
        """Message field 'resolution_mode'."""
        return self._resolution_mode

    @resolution_mode.setter
    def resolution_mode(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'resolution_mode' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'resolution_mode' field must be an unsigned integer in [0, 255]"
        self._resolution_mode = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_SwitchResolution_Response(type):
    """Metaclass of message 'SwitchResolution_Response'."""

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
            module = import_type_support('capella_ros_service_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'capella_ros_service_interfaces.srv.SwitchResolution_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__switch_resolution__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__switch_resolution__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__switch_resolution__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__switch_resolution__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__switch_resolution__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SwitchResolution_Response(metaclass=Metaclass_SwitchResolution_Response):
    """Message class 'SwitchResolution_Response'."""

    __slots__ = [
        '_resolution_mode',
        '_success',
    ]

    _fields_and_field_types = {
        'resolution_mode': 'uint8',
        'success': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.resolution_mode = kwargs.get('resolution_mode', int())
        self.success = kwargs.get('success', bool())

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
        if self.resolution_mode != other.resolution_mode:
            return False
        if self.success != other.success:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def resolution_mode(self):
        """Message field 'resolution_mode'."""
        return self._resolution_mode

    @resolution_mode.setter
    def resolution_mode(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'resolution_mode' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'resolution_mode' field must be an unsigned integer in [0, 255]"
        self._resolution_mode = value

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


class Metaclass_SwitchResolution(type):
    """Metaclass of service 'SwitchResolution'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('capella_ros_service_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'capella_ros_service_interfaces.srv.SwitchResolution')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__switch_resolution

            from capella_ros_service_interfaces.srv import _switch_resolution
            if _switch_resolution.Metaclass_SwitchResolution_Request._TYPE_SUPPORT is None:
                _switch_resolution.Metaclass_SwitchResolution_Request.__import_type_support__()
            if _switch_resolution.Metaclass_SwitchResolution_Response._TYPE_SUPPORT is None:
                _switch_resolution.Metaclass_SwitchResolution_Response.__import_type_support__()


class SwitchResolution(metaclass=Metaclass_SwitchResolution):
    from capella_ros_service_interfaces.srv._switch_resolution import SwitchResolution_Request as Request
    from capella_ros_service_interfaces.srv._switch_resolution import SwitchResolution_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
