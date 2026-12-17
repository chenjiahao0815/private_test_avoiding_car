import os
import launch
from launch import LaunchDescription
from launch_ros.actions import Node
from ament_index_python import get_package_share_directory

def get_environment_value(env, default):
    """
    获取环境变量值，若不存在则使用默认值
    """
    try:
        if env in os.environ:
            value = os.environ.get(env, default)
            print(f'get {env} value: {value} from environment')
            return value
        else:
            print(f"Using default {env} value: {default}.")
            return default
    except Exception as e:
        print(f'exception: {str(e)}')
        print(f"Please input {env} in environment")
        return default

def generate_launch_description():
    # 获取包路径（仅用于可能的资源，此处不再需要 params.yaml）
    pkg_name = 'welt_model'
    pkg_share = get_package_share_directory(pkg_name)

    # ============ 从环境变量读取所有参数 ============
    width_extend = get_environment_value('WELT_WIDTH_EXTEND', '0.15')
    move_predict_far = get_environment_value('WELT_MOVE_PREDICT_FAR', '1.5')
    move_predict_near = get_environment_value('WELT_MOVE_PREDICT_NEAR', '0.3')
    welt_timeout = get_environment_value('WELT_TIMEOUT', '60.0')
    moving_timeout = get_environment_value('WELT_MOVING_TIMEOUT', '30.0')
    stop_timeout = get_environment_value('WELT_STOP_TIMEOUT', '10.0')
    linear_velocity_far = get_environment_value('WELT_LINEAR_VELOCITY_FAR', '0.5')
    linear_velocity_near = get_environment_value('WELT_LINEAR_VELOCITY_NEAR', '0.3')
    angular_velocity = get_environment_value('WELT_ANGULAR_VELOCITY', '0.2')
    angular_velocity_min = get_environment_value('WELT_ANGULAR_VELOCITY_MIN', '0.01')
    goal_tolerance = get_environment_value('WELT_GOAL_TOLERANCE', '0.2')
    angle_tolerance = get_environment_value('WELT_ANGLE_TOLERANCE', '0.05')
    moving_to_goal_angle_threshold = get_environment_value('WELT_MOVING_TO_GOAL_ANGLE_THRESHOLD', '0.0')
    collision_check_resolution = get_environment_value('WELT_COLLISION_CHECK_RESOLUTION', '0.1')
    # 新增两个角度阈值参数（单位：度）
    fix_inside_goal_rotation_threshold = get_environment_value('WELT_FIX_INSIDE_GOAL_ROTATION_THRESHOLD', '15.0')
    check_collision_rotation_threshold = get_environment_value('WELT_CHECK_COLLISION_ROTATION_THRESHOLD', '15.0')

    # ============ 直接构造参数字典（无需 YAML 文件）============
    parameters = [
        {
            'width_extend': float(width_extend),
            'move_predict_far': float(move_predict_far),
            'move_predict_near': float(move_predict_near),
            'welt_timeout': float(welt_timeout),
            'moving_timeout': float(moving_timeout),
            'stop_timeout': float(stop_timeout),
            'linear_velocity_far': float(linear_velocity_far),
            'linear_velocity_near': float(linear_velocity_near),
            'angular_velocity': float(angular_velocity),
            'angular_velocity_min': float(angular_velocity_min),
            'goal_tolerance': float(goal_tolerance),
            'angle_tolerance': float(angle_tolerance),
            'moving_to_goal_angle_threshold': float(moving_to_goal_angle_threshold),
            'collision_check_resolution': float(collision_check_resolution),
            # 新增参数
            'fix_inside_goal_rotation_threshold': float(fix_inside_goal_rotation_threshold),
            'check_collision_rotation_threshold': float(check_collision_rotation_threshold),
        }
    ]

    # 打印参数供调试
    print("============ Final parameters ============")
    for param in parameters[0]:
        print(f"{param}: {parameters[0][param]}")
    print("===========================================")

    # ============ Welt Model 节点 ============
    welt_model_node = Node(
        package=pkg_name,
        executable='welt_model',
        name='welt_model_node',
        namespace='',
        output='screen',
        emulate_tty=True,
        parameters=parameters,
    )

    # ============ 创建 Launch Description ============    
    ld = LaunchDescription()
    ld.add_action(welt_model_node)

    return ld