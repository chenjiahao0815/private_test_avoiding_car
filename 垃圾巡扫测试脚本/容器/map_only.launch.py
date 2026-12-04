"""启动本轮可重载的地图服务，沿用 Gazebo 的仿真时钟。"""
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node

def generate_launch_description():
    return LaunchDescription([
        DeclareLaunchArgument('map'),
        DeclareLaunchArgument('use_sim_time', default_value='true'),
        Node(package='nav2_map_server', executable='map_server', name='map_server',
             parameters=[{'yaml_filename': LaunchConfiguration('map'),
                          'use_sim_time': LaunchConfiguration('use_sim_time')}]),
        Node(package='nav2_lifecycle_manager', executable='lifecycle_manager', name='lifecycle_manager_localization',
             parameters=[{'use_sim_time': LaunchConfiguration('use_sim_time'), 'autostart': True,
                          'node_names': ['map_server'], 'bond_timeout': 30.0}]),
    ])
