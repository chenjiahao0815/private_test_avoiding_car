
import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.event_handlers import OnProcessStart
from launch_ros.actions import Node

robot_avoidance_pkg = get_package_share_directory("robot_avoidance")
robot_avoidance_param_file_path = os.path.join(robot_avoidance_pkg, "params", "config.yaml")
print(robot_avoidance_param_file_path)

def get_environment_value(var, env, default):
    try:
        if env in os.environ:
            var[0] = os.environ.get(env)
            print(f'get {env} value: {var[0]} from docker_compose.yaml file')
        else:
            var[0] = default
            print(f"Using default {env} value: {default}.")
    except Exception as e:
        print(f'exception: {str(e)}')
        print(f"Please input {env} in docker_compose.yaml")
        var[0] = default

car_avoidance_demonstration = [True]
car_width_ratio = [1.0]
car_length_ratio = [1.0]
search_points_resolution = [0.1]
car_path_extend_max = [2.0]
short_side_offset = [0.5]
car_width_inflation = [0.5]
distance_robot_to_rect = [1.5]

get_environment_value(car_avoidance_demonstration, "CAR_AVOIDANCE_DEMONSTRATION", "False")
get_environment_value(car_width_ratio, "ROBOT_AVOIDANCE_CAR_WIDTH_RATIO", "1.0")
get_environment_value(car_length_ratio, "ROBOT_AVOIDANCE_CAR_LENGTH_RATIO", "1.0")
get_environment_value(search_points_resolution, "ROBOT_AVOIDANCE_SEARCH_POINTS_RESOLUTION", "0.1")
get_environment_value(car_path_extend_max, "ROBOT_AVOIDANCE_CAR_PATH_EXTEND_MAX", "2.0")
get_environment_value(short_side_offset, "ROBOT_AVOIDANCE_SHORT_SIDE_OFFSET", "0.5")
get_environment_value(car_width_inflation, "ROBOT_AVOIDANCE_CAR_WIDTH_INFLATION", "0.5")
get_environment_value(distance_robot_to_rect, "ROBOT_AVOIDANCE_DISTANCE_ROBOT_TO_RECT", "1.5")

print(f'CAR_AVOIDANCE_DEMONSTRATION: {car_avoidance_demonstration[0]}')
print(f'CAR_WIDTH_RATIO: {car_width_ratio[0]}')
print(f'CAR_LENGTH_RATIO: {car_length_ratio[0]}')
print(f'ROBOT_AVOIDANCE_SEARCH_POINTS_RESOLUTION: {search_points_resolution[0]}')
print(f'ROBOT_AVOIDANCE_CAR_PATH_EXTEND_MAX: {car_path_extend_max[0]}')
print(f'ROBOT_AVOIDANCE_SHORT_SIDE_OFFSET: {short_side_offset[0]}')
print(f'ROBOT_AVOIDANCE_CAR_WIDTH_INFLATION: {car_width_inflation[0]}')
print(f'ROBOT_AVOIDANCE_DISTANCE_ROBOT_TO_RECT: {distance_robot_to_rect[0]}')

def str_to_bool(s):
    true_strings = ['true', '1', 'yes', 'on']
    return s.lower() in true_strings

car_avoidance_demonstration = str_to_bool(car_avoidance_demonstration[0])

robot_avoidance_node = Node(
            package='robot_avoidance',
            executable='robot_avoidance',
            name='robot_avoidance_node',
            parameters=[robot_avoidance_param_file_path, 
                        {"car_avoidance_demonstration": bool(car_avoidance_demonstration),
                         "car_width_ratio": float(car_width_ratio[0]),
                         "car_length_ratio": float(car_length_ratio[0]),
                         "search_points_resolution": float(search_points_resolution[0]),
                         "car_path_extend_max": float(car_path_extend_max[0]),
                         "short_side_offset": float(short_side_offset[0]),
                         "car_width_inflation": float(car_width_inflation[0]),
                         "distance_robot_to_rect": float(distance_robot_to_rect[0])}],
            output='screen')


def generate_launch_description():
    return LaunchDescription([
        robot_avoidance_node
    ])
