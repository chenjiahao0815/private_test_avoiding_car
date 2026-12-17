"""
用于启动nav2导航程序、定位程序、传感器程序、充电桩对接程序、车库避障程序、激光雷达/深度相机/USB摄像头/串口通信程序等
"""
import os

from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.conditions import *
from launch.actions import DeclareLaunchArgument
from launch.actions import IncludeLaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node
from ruamel.yaml import YAML

# 机器人版本列表
outdoor_robot_version = ["mk10", "mk13", "mk14", "mk15"]
outdoor_robot_qp = ["mk17", "mk18", "mk19"]
outdoor_robot_qp_2 = ["mk21", "mk22", "mk23", "mk24", "mk25", "mk26", "mk27", "mk28", "mk29", "mk30", "mk31", "mk32", "mk33", "mk34", "mk35", "mk36", "mk37", "mk38", "mk39", "mk_batch"]
new_g3_robot_version = ["mk16", "mk20"] 
ad_robot_version = ["ad_1", "ad_2", "ad_3", "ad_4_exhibition", "ad_4_ad", "ad_5_exhibition", "ad_5_ad"]
indoor_robot_version = ["cleaner_1", "cleaner_2", "cleaner_3", "cleaner_4"]
g3_2_0_robot_version = ["mk40", "mk41", "mk42", "mk43", "mk44"]

# 将版本列表转换为逗号分隔的字符串，用于Launch参数传递
def robot_version_list_to_string(version_list):
    """将版本列表转换为逗号分隔的字符串"""
    return ','.join(version_list)

def load_environment_variables() -> dict:
    """
    读取所有环境变量并打印日志
    返回包含所有环境变量的字典
    """
    env_vars = {}
    
    # 读取所有环境变量
    env_vars['ROBOT_VERSION'] = os.getenv('ROBOT_VERSION', '')
    env_vars['ROBOT_LOCALIZER_MODE'] = os.getenv('ROBOT_LOCALIZER_MODE', '')
    env_vars['DABAI_DCW_NUMBER'] = os.getenv('DABAI_DCW_NUMBER', '')
    env_vars['USE_AURORA_CAMERA'] = os.getenv('USE_AURORA_CAMERA', '')
    env_vars['USE_GARAGE_AVOIDANCE'] = os.getenv('USE_GARAGE_AVOIDANCE', '')
    env_vars['MAX_LINEAR_VEL'] = os.getenv('MAX_LINEAR_VEL', '')
    env_vars['MAX_LINEAR_ACC'] = os.getenv('MAX_LINEAR_ACC', '')
    env_vars['LAUNCH_RGB_CAMERA_FRONT'] = os.getenv('LAUNCH_RGB_CAMERA_FRONT', 'false')
    env_vars['IGNORE_HEIGHT_ABOVE'] = os.getenv('IGNORE_HEIGHT_ABOVE', '0.2')
    # cmd_vel_nav运行，cmd_vel_nav_停止运行
    env_vars['COLLISION_MONITOR_CMD_VEL_OUT_TOPIC'] = os.getenv('COLLISION_MONITOR_CMD_VEL_OUT_TOPIC', 'cmd_vel_nav')
    env_vars['TB3_WORLD'] = os.getenv('TB3_WORLD', 'corner_world.world') # 仿真环境文件名称
    env_vars['GAZEBO_OR_FAKE'] = os.getenv('GAZEBO_OR_FAKE', 'gazebo').lower() # gazebo: Gazebo仿真; fake: fake_sensor_publisher
    
    # 打印所有环境变量值
    print("=" * 60)
    print("环境变量配置:")
    print("=" * 60)
    for key, value in env_vars.items():
        if value:
            print(f"  {key} = {value}")
        else:
            print(f"  {key} = (未设置)")
    print("=" * 60)
    
    return env_vars


def get_param_file_name(robot_version) -> str:
    """
    根据ROBOT_VERSION选择对应的参数文件名称
    
    Args:
        robot_version: 机器人版本字符串
        
    Returns:
        str: 参数文件名称
    """

    # 默认参数文件
    default_param_file = 'cleaner.yaml'
    
    if not robot_version:
        print(f"未指定ROBOT_VERSION，使用默认参数文件：{default_param_file}")
        return default_param_file
    
    # 根据机器人版本选择参数文件
    param_file_map = {
        'bainan_1': 'dsf_nav2.yaml',
        'bainan_2': 'dsf_nav2_2.yaml',
        'ad_1': 'dsf_nav2_for_ad.yaml',
        'ad_2': 'dsf_nav2_for_ad_2.yaml',
        'ad_3': 'dsf_nav2_for_ad_3.yaml',
        'ad_4_exhibition': 'dsf_nav2_for_ad_4_exhibition.yaml',
        'ad_4_ad': 'dsf_nav2_for_ad_4_ad.yaml',
        'ad_5_ad': 'dsf_nav2_for_ad_5_ad.yaml',
        'ad_5_exhibition': 'dsf_nav2_for_ad_5_exhibition.yaml',
        'cleaner_1': 'cleaner.yaml',
        'cleaner_2': 'cleaner_2.yaml',
        'cleaner_3': 'cleaner_3.yaml',
        'cleaner_4': 'cleaner_4.yaml',
        'cleaner_exhibition': 'cleaner_exhibition.yaml',
        'outdoor_cleaner_1': 'outdoor_cleaner_1.yaml',
        'g3_2_0': 'g3_2_0.yaml',
    }
    
    # 首先检查精确匹配
    if robot_version in param_file_map:
        param_file_name = param_file_map[robot_version]
    # 检查是否在版本列表中
    elif robot_version in outdoor_robot_version:
        param_file_name = 'outdoor_cleaner_2.yaml'
    elif robot_version in new_g3_robot_version:
        param_file_name = 'new_g3_cleaner.yaml'
    elif robot_version in outdoor_robot_qp:
        param_file_name = 'outdoor_cleaner_qp.yaml'
    elif robot_version in outdoor_robot_qp_2:
        param_file_name = 'outdoor_cleaner_qp_2.yaml'
    elif robot_version in g3_2_0_robot_version:
        param_file_name = 'g3_2_0.yaml'
    else:
        param_file_name = default_param_file
        print(f"指定ROBOT_VERSION ({robot_version}) 未在参数列表中，使用默认参数文件：{param_file_name}")
    
    print(f"根据ROBOT_VERSION ({robot_version}) 选择参数文件：{param_file_name}")
    return param_file_name

def get_robot_version_name(robot_version) -> str:
    """
    根据ROBOT_VERSION选择对应的版本名称
    
    Args:
        robot_version: 机器人版本字符串
        
    Returns:
        str: 版本名称
    """

    # 默认版本名称
    robot_version_name = ''
    
    if not robot_version:
        print(f"未指定ROBOT_VERSION，机器人版本置空：{robot_version_name}")
        return robot_version_name
    # 根据机器人版本设置版本参数
    if robot_version in outdoor_robot_version:
        robot_version_name = "outdoor_robot_version"
    elif robot_version in new_g3_robot_version:
        robot_version_name = 'new_g3_robot_version'
    elif robot_version in outdoor_robot_qp:
        robot_version_name = 'outdoor_robot_qp'
    elif robot_version in outdoor_robot_qp_2:
        robot_version_name = 'outdoor_robot_qp_2'
    elif robot_version in indoor_robot_version:
        robot_version_name = 'indoor_robot_version'
    elif robot_version in g3_2_0_robot_version:
        robot_version_name = 'g3_2_0_robot_version'
    else:
        print(f"指定ROBOT_VERSION ({robot_version}) 未在版本列表中，版本名称置空：{robot_version_name}")
    
    print(f"根据ROBOT_VERSION ({robot_version}) 版本名称：{robot_version_name}")
    return robot_version_name


def generate_launch_description():
    """
    根据环境变量配置启动节点和launch文件
    """
    
    # ============================= 1. 读取环境变量 =============================
    env_vars = load_environment_variables()
    
    # ============================= 2. 定位包的地址 =============================
    capella_ros_launch_dir = get_package_share_directory('capella_ros_launcher')    
    bringup_dir = get_package_share_directory('nav2_bringup')
    # ============================= 3. 根据ROBOT_VERSION选择参数文件 =============================
    robot_version = env_vars['ROBOT_VERSION']
    param_file_name = get_param_file_name(robot_version)
    robot_version_name = get_robot_version_name(robot_version)
    
    # ============================= 4. 声明Launch参数 =============================
    
    # Launch配置参数
    # use_sim_time:
    #   gazebo → True（订阅 Gazebo 发布的 /clock）
    #   fake   → False（用墙钟；fake_sensor_publisher 不发布 /clock）
    gazebo_or_fake = env_vars['GAZEBO_OR_FAKE']
    if gazebo_or_fake == 'fake':
        default_use_sim_time = 'False'
    else:
        # gazebo，或无效值回退到 gazebo
        default_use_sim_time = 'True'
    print(f"GAZEBO_OR_FAKE={gazebo_or_fake}，默认 use_sim_time={default_use_sim_time}")

    use_sim_time = LaunchConfiguration('use_sim_time')
    pbstream_file = LaunchConfiguration('pbstream_file', default='')
    headless = LaunchConfiguration('headless', default='False')

    # 配置文件路径
    map_yaml_path = LaunchConfiguration('map', default=os.path.join(capella_ros_launch_dir, 'map', 'corner_world.yaml'))
    nav2_param_path = LaunchConfiguration('params_file', default=os.path.join(capella_ros_launch_dir, 'param', param_file_name))

    # 机器人版本列表转换为字符串
    outdoor_robot_version_str = robot_version_list_to_string(outdoor_robot_version)
    outdoor_robot_qp_str = robot_version_list_to_string(outdoor_robot_qp)
    outdoor_robot_qp_2_str = robot_version_list_to_string(outdoor_robot_qp_2)
    new_g3_robot_version_str = robot_version_list_to_string(new_g3_robot_version)
    ad_robot_version_str = robot_version_list_to_string(ad_robot_version)
    indoor_robot_version_str = robot_version_list_to_string(indoor_robot_version)
    g3_2_0_robot_version_str = robot_version_list_to_string(g3_2_0_robot_version)

    # 声明Launch参数
    use_sim_time_arg = DeclareLaunchArgument(
        'use_sim_time',
        default_value=default_use_sim_time,
        description='Use simulation clock if true (default True for gazebo, False for fake)')
    headless_arg = DeclareLaunchArgument(
        'headless',
        default_value='False',
        description='Run in headless mode (no window).')
    map_arg = DeclareLaunchArgument('map', default_value=map_yaml_path, 
                                    description='Full path to map file to load')
    params_file_arg = DeclareLaunchArgument('params_file', default_value=nav2_param_path, 
                                            description='Full path to param file to load')
    
    # 声明机器人版本列表参数
    outdoor_robot_version_arg = DeclareLaunchArgument('outdoor_robot_version', 
                                                      default_value=outdoor_robot_version_str,
                                                      description='Outdoor robot version list (comma-separated)')
    outdoor_robot_qp_arg = DeclareLaunchArgument('outdoor_robot_qp',
                                                 default_value=outdoor_robot_qp_str,
                                                 description='Outdoor robot QP version list (comma-separated)')
    outdoor_robot_qp_2_arg = DeclareLaunchArgument('outdoor_robot_qp_2',
                                                 default_value=outdoor_robot_qp_2_str,
                                                 description='Outdoor robot QP_2 version list (comma-separated)')
    new_g3_robot_version_arg = DeclareLaunchArgument('new_g3_robot_version',
                                                     default_value=new_g3_robot_version_str,
                                                     description='New G3 robot version list (comma-separated)')
    ad_robot_version_arg = DeclareLaunchArgument('ad_robot_version',
                                                 default_value=ad_robot_version_str,
                                                 description='AD robot version list (comma-separated)')
    indoor_robot_version_arg = DeclareLaunchArgument('indoor_robot_version',
                                                     default_value=indoor_robot_version_str,
                                                     description='Indoor robot version list (comma-separated)')
    g3_2_0_robot_version_arg = DeclareLaunchArgument('g3_2_0_robot_version',
                                                     default_value=g3_2_0_robot_version_str,
                                                     description='G3_2_0 robot version list (comma-separated)')

     # 启动机器人的静态位姿变换程序
    bringup_opt_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([capella_ros_launch_dir, '/launch', '/bringup_opt.launch.py']),
        launch_arguments={
            'outdoor_robot_version': outdoor_robot_version_str,
            'outdoor_robot_qp': outdoor_robot_qp_str,
            'outdoor_robot_qp_2': outdoor_robot_qp_2_str,
            'new_g3_robot_version': new_g3_robot_version_str,
            'ad_robot_version': ad_robot_version_str,
            'indoor_robot_version': indoor_robot_version_str,
            'g3_2_0_robot_version': g3_2_0_robot_version_str,
            # 与当前 ROBOT_VERSION 选中的 Nav2 参数文件名一致，供 multi_camera_pose_tuner 选取同源相机标定 yaml
            'param_file_name': param_file_name,
            'param_use_sim_time': use_sim_time,
        }.items())

    # Cartographer定位启动文件
    # ROBOT_LOCALIZER_MODE环境变量：2D/3D
    cartographer_localizer_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([capella_ros_launch_dir, '/launch', '/capella_wr_lidar_cartographer_localization.launch.py']))

    # ============================= 6. 动态配置参数文件 =============================
    
    # 根据环境变量动态更新参数文件中的最大线速度和贴边权重
    # MAX_LINEAR_VEL: 最大线速度（m/s）
    MAX_LINEAR_VEL = env_vars['MAX_LINEAR_VEL']
    MAX_LINEAR_ACC = env_vars['MAX_LINEAR_ACC']
    IGNORE_HEIGHT_ABOVE = env_vars['IGNORE_HEIGHT_ABOVE']
    COLLISION_MONITOR_CMD_VEL_OUT_TOPIC = env_vars['COLLISION_MONITOR_CMD_VEL_OUT_TOPIC']
    
    if MAX_LINEAR_VEL != '' or MAX_LINEAR_ACC!= '' or IGNORE_HEIGHT_ABOVE != '':
        # 使用ruamel.yaml以保持YAML格式和注释
        yaml_loader = YAML()
        yaml_loader.preserve_quotes = True
        yaml_loader.explicit_start = True
        yaml_loader.indent(mapping=2, sequence=4, offset=2)

        param_file_path = os.path.join(capella_ros_launch_dir, 'param', param_file_name)
        with open(param_file_path, 'r') as file:
            config_data = yaml_loader.load(file)
        
        # 更新最大线速度配置
        if MAX_LINEAR_VEL != '':
            config_data['controller_server']['ros__parameters']['FollowPath']['max_vel_x'] = float(MAX_LINEAR_VEL)
            config_data['velocity_smoother']['ros__parameters']['max_velocity'][0] = float(MAX_LINEAR_VEL)
            print(f"配置已更新！设置最大线速度、最大减速度为：{MAX_LINEAR_VEL}")
        else:
            print("未设置MAX_LINEAR_VEL，使用默认配置。")
        
        # 更新最大线加速度配置
        if MAX_LINEAR_ACC != '':
            config_data['velocity_smoother']['ros__parameters']['max_decel'][0] = -1 * float(MAX_LINEAR_ACC)
            print(f"配置已更新！设置最大加速度、最大减速度为：{MAX_LINEAR_ACC}")
        else:
            print("未设置MAX_LINEAR_ACC，使用默认配置。")
        
        # 更新贴边参考线点云裁剪高度
        if IGNORE_HEIGHT_ABOVE != '':
            config_data['local_costmap']['local_costmap']['ros__parameters']['spatio_temporal_voxel_layer']['ignore_height_above'] = float(IGNORE_HEIGHT_ABOVE)
            config_data['global_costmap']['global_costmap']['ros__parameters']['spatio_temporal_voxel_layer']['ignore_height_above'] = float(IGNORE_HEIGHT_ABOVE)
            config_data['collision_monitor']['ros__parameters']['ignore_height_above'] = float(IGNORE_HEIGHT_ABOVE)
            print(f"配置已更新！设置贴边参考线点云裁剪高度为：{IGNORE_HEIGHT_ABOVE}")
        else:
            print("未设置IGNORE_HEIGHT_ABOVE，使用默认配置。")

        # 更新collision_monitor话题名称
        if COLLISION_MONITOR_CMD_VEL_OUT_TOPIC != '':
            config_data['collision_monitor']['ros__parameters']['cmd_vel_out_topic'] = COLLISION_MONITOR_CMD_VEL_OUT_TOPIC
            print(f"配置已更新！设置cmd_vel_nav_ctr话题名称为：{COLLISION_MONITOR_CMD_VEL_OUT_TOPIC}")
        else:
            print("未设置COLLISION_MONITOR_CMD_VEL_OUT_TOPIC，使用默认cmd_vel_nav话题名称。")

        # 保存更新后的配置
        with open(param_file_path, 'w') as file:
            yaml_loader.dump(config_data, file)
    else:
        print("未设置MAX_LINEAR_VEL，使用默认配置。")
        print("未开启贴边模式。")

    # ============================= 7. Nav2启动程序 =============================
    
    nav2_bringup_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource('/root/mk38_rviz_avoid_ws/runs/modular/logs/scene/bringup.launch.py'),
        launch_arguments={
            'map': map_yaml_path,
            'params_file': nav2_param_path,
            'use_sim_time': use_sim_time,
            'use_composition': 'False',
            'use_respawn': 'True'}.items())
    
    # ============================= 8.碰撞检查和脱困节点 =============================
    collision_recover_node = Node(
        package="collision_recover_pkg",
        executable="collision_recover_node",
        name="collision_recover_node",
        output="screen",
        parameters=[nav2_param_path,
                  {'use_sim_time': use_sim_time}],
        remappings=[
            ("/odom", "/odom"),
            ("/costmap", "/local_costmap/costmap"),
            ("/footprint", "/local_costmap/footprint"),
        ],
    )

    # ============================= 9. 路径检查节点 检查路径点是否可达=============================
    path_check_node = Node(
        package="capella_path_check",
        executable="path_check",
        name="path_check_node",
        respawn=True,
        respawn_delay=2.0,
        output="screen",
        parameters=[nav2_param_path,
                  {'use_sim_time': use_sim_time}],
        remappings=[
            ('/local_costmap/costmap_raw', '/global_costmap/costmap_raw'),
            ('/local_costmap/published_footprint', '/global_costmap/published_footprint')])

    

    # ============================= 9. 启动gazebo仿真程序 =============================
    # Gazebo 发布 /clock 与传感器；odom/odom_tf 已在 model.sdf 关闭，改由 fake 定位发布
    world_file = os.environ.get("TB3_WORLD", 'corner_world.world')
    gazebo_world = IncludeLaunchDescription(
            PythonLaunchDescriptionSource(
                os.path.join(capella_ros_launch_dir, 'launch', 'tb3_simulation_launch.py')
            ),
            launch_arguments={
                'use_sim_time': use_sim_time,
                'headless': headless,
                'world': os.path.join(capella_ros_launch_dir, 'worlds', world_file),
                'use_simulator': 'True',
                'use_rviz': 'False'}.items()
        )

    # ============================= 10. 启动fake_sensor_publisher（虚拟定位） =============================
    # Gazebo + fake：跟仿真时钟，不发 /clock；rsp/jsp 由 bringup_opt / Gazebo joint_state 提供
    fake_with_gazebo_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([capella_ros_launch_dir, '/launch', '/fake_sensor_publisher.launch.py']),
        launch_arguments={
            'use_sim_time': use_sim_time,
            'publish_clock': 'False',
            'publish_odom_topic': 'False',
            'publish_odom_tf': 'False',
            'publish_map_odom_tf': 'True',
            'start_robot_state_pub': 'False',
        }.items())

    # 纯 fake：墙钟，自带 rsp/jsp
    fake_only_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([capella_ros_launch_dir, '/launch', '/fake_sensor_publisher.launch.py']),
        launch_arguments={
            'use_sim_time': 'False',
            'publish_clock': 'False',
            'publish_odom_topic': 'True',
            'publish_odom_tf': 'True',
            'publish_map_odom_tf': 'True',
            'start_robot_state_pub': 'True',
        }.items())
    
    # ============================= 10. 启动rviz程序 =============================
    rviz_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([capella_ros_launch_dir, '/launch', '/rviz_launch.py']),
        launch_arguments={
            'use_namespace': 'False',
            'rviz_config': os.path.join(capella_ros_launch_dir, 'rviz', 'nav2_default_view.rviz')}.items()
    )
    
    # ============================= 11. 构建启动描述 =============================
    
    # 基础启动描述：包含参数声明和核心启动文件
    launch_description = LaunchDescription([
        use_sim_time_arg, 
        params_file_arg, 
        headless_arg, 
        map_arg,
        outdoor_robot_version_arg,
        outdoor_robot_qp_arg,
        outdoor_robot_qp_2_arg,
        new_g3_robot_version_arg,
        ad_robot_version_arg,
        indoor_robot_version_arg,
        g3_2_0_robot_version_arg,
        nav2_bringup_launch,
        collision_recover_node,
        path_check_node,
        bringup_opt_launch,
    ])
    
    # ============================= 12. 根据环境变量动态添加启动项 =============================

    # gazebo: 仿真器 + fake 虚拟定位；fake: 仅 fake（墙钟）
    if gazebo_or_fake == 'gazebo':
        launch_description.add_action(gazebo_world)
        launch_description.add_action(fake_with_gazebo_launch)
        pass
        print("使用 Gazebo 仿真 + fake_sensor_publisher 定位！"
              "use_sim_time=True，publish_clock=False，Gazebo 不发布 odom/odom_tf")
    elif gazebo_or_fake == 'fake':
        launch_description.add_action(fake_only_launch)
        pass
        print("使用纯 fake_sensor_publisher 仿真！use_sim_time=False，publish_clock=False")
    else:
        print(f"GAZEBO_OR_FAKE 值无效 ({gazebo_or_fake})，有效值为 gazebo/fake，默认启动 Gazebo + fake 定位！")
        launch_description.add_action(gazebo_world)
        launch_description.add_action(fake_with_gazebo_launch)
        pass

    # 定位模式：2D或3D
    # ROBOT_LOCALIZER_MODE环境变量：'2D'/'3D'
    # try:
    #     localizer_mode = env_vars['ROBOT_LOCALIZER_MODE']
    #     if localizer_mode == '2D':
    #         launch_description.add_action(cartographer_localizer_launch)
    #         print("使用2D定位！")
    #     elif localizer_mode == '3D':
    #         print("使用3D定位！")
    #     else:
    #         raise ValueError("ROBOT_LOCALIZER_MODE未设置或值无效")
    # except Exception as e:
    #     print("请设置[ROBOT_LOCALIZER_MODE]环境变量，指定设备定位方式，2D/3D !")

    return launch_description
