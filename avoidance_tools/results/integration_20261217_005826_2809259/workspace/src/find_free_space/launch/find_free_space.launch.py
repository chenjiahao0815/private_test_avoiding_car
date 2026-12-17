import os

from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node


ENVIRONMENT_PARAMETERS = {
    "search_radius_min": "GARAGE_FIND_PARKING_POINT_SEARCH_RADIUS_MIN",
    "search_radius_max": "GARAGE_FIND_PARKING_POINT_SEARCH_RADIUS_MAX",
    "outside_min": "GARAGE_FIND_PARKING_POINT_OUTSIDE_MIN",
    "outside_max": "GARAGE_FIND_PARKING_POINT_OUTSIDE_MAX",
    "external_point_max_distance": "GARAGE_FIND_PARKING_POINT_EXTERNAL_POINT_MAX_DISTANCE",
}


def generate_launch_description():
    package_share = get_package_share_directory("find_free_space")
    params_file = os.path.join(package_share, "params", "config.yaml")
    overrides = {
        parameter: float(os.environ[variable])
        for parameter, variable in ENVIRONMENT_PARAMETERS.items()
        if variable in os.environ
    }
    return LaunchDescription([
        Node(
            package="find_free_space",
            executable="find_parking_space",
            name="find_free_space_action_server",
            output="screen",
            respawn=True,
            respawn_delay=2.0,
            parameters=[params_file, overrides],
        ),
    ])
