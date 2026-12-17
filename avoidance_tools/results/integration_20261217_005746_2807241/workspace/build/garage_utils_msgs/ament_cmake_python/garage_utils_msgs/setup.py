from setuptools import find_packages
from setuptools import setup

setup(
    name='garage_utils_msgs',
    version='0.0.0',
    packages=find_packages(
        include=('garage_utils_msgs', 'garage_utils_msgs.*')),
)
