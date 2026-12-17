# generated from rosidl_generator_py/resource/_idl.py.em
# with input from capella_ros_msg:msg/SingleRecognition.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SingleRecognition(type):
    """Metaclass of message 'SingleRecognition'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'FIRE': 0,
        'SHIT': 1,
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
                'capella_ros_msg.msg.SingleRecognition')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__single_recognition
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__single_recognition
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__single_recognition
            cls._TYPE_SUPPORT = module.type_support_msg__msg__single_recognition
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__single_recognition

            from sensor_msgs.msg import Image
            if Image.__class__._TYPE_SUPPORT is None:
                Image.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'FIRE': cls.__constants['FIRE'],
            'SHIT': cls.__constants['SHIT'],
        }

    @property
    def FIRE(self):
        """Message constant 'FIRE'."""
        return Metaclass_SingleRecognition.__constants['FIRE']

    @property
    def SHIT(self):
        """Message constant 'SHIT'."""
        return Metaclass_SingleRecognition.__constants['SHIT']


class SingleRecognition(metaclass=Metaclass_SingleRecognition):
    """
    Message class 'SingleRecognition'.

    Constants:
      FIRE
      SHIT
    """

    __slots__ = [
        '_class_id',
        '_uuid',
        '_image',
        '_left_cord_x',
        '_left_cord_y',
        '_right_cord_x',
        '_right_cord_y',
    ]

    _fields_and_field_types = {
        'class_id': 'uint8',
        'uuid': 'string',
        'image': 'sensor_msgs/Image',
        'left_cord_x': 'int16',
        'left_cord_y': 'int16',
        'right_cord_x': 'int16',
        'right_cord_y': 'int16',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'Image'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.class_id = kwargs.get('class_id', int())
        self.uuid = kwargs.get('uuid', str())
        from sensor_msgs.msg import Image
        self.image = kwargs.get('image', Image())
        self.left_cord_x = kwargs.get('left_cord_x', int())
        self.left_cord_y = kwargs.get('left_cord_y', int())
        self.right_cord_x = kwargs.get('right_cord_x', int())
        self.right_cord_y = kwargs.get('right_cord_y', int())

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
        if self.class_id != other.class_id:
            return False
        if self.uuid != other.uuid:
            return False
        if self.image != other.image:
            return False
        if self.left_cord_x != other.left_cord_x:
            return False
        if self.left_cord_y != other.left_cord_y:
            return False
        if self.right_cord_x != other.right_cord_x:
            return False
        if self.right_cord_y != other.right_cord_y:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def class_id(self):
        """Message field 'class_id'."""
        return self._class_id

    @class_id.setter
    def class_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'class_id' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'class_id' field must be an unsigned integer in [0, 255]"
        self._class_id = value

    @builtins.property
    def uuid(self):
        """Message field 'uuid'."""
        return self._uuid

    @uuid.setter
    def uuid(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'uuid' field must be of type 'str'"
        self._uuid = value

    @builtins.property
    def image(self):
        """Message field 'image'."""
        return self._image

    @image.setter
    def image(self, value):
        if __debug__:
            from sensor_msgs.msg import Image
            assert \
                isinstance(value, Image), \
                "The 'image' field must be a sub message of type 'Image'"
        self._image = value

    @builtins.property
    def left_cord_x(self):
        """Message field 'left_cord_x'."""
        return self._left_cord_x

    @left_cord_x.setter
    def left_cord_x(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'left_cord_x' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'left_cord_x' field must be an integer in [-32768, 32767]"
        self._left_cord_x = value

    @builtins.property
    def left_cord_y(self):
        """Message field 'left_cord_y'."""
        return self._left_cord_y

    @left_cord_y.setter
    def left_cord_y(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'left_cord_y' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'left_cord_y' field must be an integer in [-32768, 32767]"
        self._left_cord_y = value

    @builtins.property
    def right_cord_x(self):
        """Message field 'right_cord_x'."""
        return self._right_cord_x

    @right_cord_x.setter
    def right_cord_x(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'right_cord_x' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'right_cord_x' field must be an integer in [-32768, 32767]"
        self._right_cord_x = value

    @builtins.property
    def right_cord_y(self):
        """Message field 'right_cord_y'."""
        return self._right_cord_y

    @right_cord_y.setter
    def right_cord_y(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'right_cord_y' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'right_cord_y' field must be an integer in [-32768, 32767]"
        self._right_cord_y = value
