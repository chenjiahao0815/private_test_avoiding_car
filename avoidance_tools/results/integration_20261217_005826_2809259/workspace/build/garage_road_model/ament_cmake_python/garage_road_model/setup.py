from setuptools import find_packages
from setuptools import setup

setup(
    name='garage_road_model',
    version='0.1.0',
    packages=find_packages(
        include=('garage_road_model', 'garage_road_model.*')),
)
