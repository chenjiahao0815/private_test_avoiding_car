# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:msg/ParameterDefinition.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ParameterDefinition(type):
    """Metaclass of message 'ParameterDefinition'."""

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
                'capella_ros_msg.msg.ParameterDefinition')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__parameter_definition
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__parameter_definition
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__parameter_definition
            cls._TYPE_SUPPORT = module.type_support_msg__msg__parameter_definition
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__parameter_definition

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ParameterDefinition(metaclass=Metaclass_ParameterDefinition):
    """Message class 'ParameterDefinition'."""

    __slots__ = [
        '_parameter_name',
        '_value',
        '_description',
        '_group_name',
        '_display_name',
    ]

    _fields_and_field_types = {
        'parameter_name': 'string',
        'value': 'string',
        'description': 'string',
        'group_name': 'string',
        'display_name': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.parameter_name = kwargs.get('parameter_name', str())
        self.value = kwargs.get('value', str())
        self.description = kwargs.get('description', str())
        self.group_name = kwargs.get('group_name', str())
        self.display_name = kwargs.get('display_name', str())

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
        if self.parameter_name != other.parameter_name:
            return False
        if self.value != other.value:
            return False
        if self.description != other.description:
            return False
        if self.group_name != other.group_name:
            return False
        if self.display_name != other.display_name:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def parameter_name(self):
        """Message field 'parameter_name'."""
        return self._parameter_name

    @parameter_name.setter
    def parameter_name(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'parameter_name' field must be of type 'str'"
        self._parameter_name = value

    @builtins.property
    def value(self):
        """Message field 'value'."""
        return self._value

    @value.setter
    def value(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'value' field must be of type 'str'"
        self._value = value

    @builtins.property
    def description(self):
        """Message field 'description'."""
        return self._description

    @description.setter
    def description(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'description' field must be of type 'str'"
        self._description = value

    @builtins.property
    def group_name(self):
        """Message field 'group_name'."""
        return self._group_name

    @group_name.setter
    def group_name(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'group_name' field must be of type 'str'"
        self._group_name = value

    @builtins.property
    def display_name(self):
        """Message field 'display_name'."""
        return self._display_name

    @display_name.setter
    def display_name(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'display_name' field must be of type 'str'"
        self._display_name = value
