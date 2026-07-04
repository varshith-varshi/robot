from setuptools import find_packages
from setuptools import setup

setup(
    name='embodied_interfaces',
    version='2.0.0',
    packages=find_packages(
        include=('embodied_interfaces', 'embodied_interfaces.*')),
)
