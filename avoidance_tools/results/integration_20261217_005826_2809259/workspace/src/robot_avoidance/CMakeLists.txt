cmake_minimum_required(VERSION 3.8)
project(robot_avoidance)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(nav2_util REQUIRED)
find_package(nav2_costmap_2d REQUIRED)
find_package(tf2_ros REQUIRED)
find_package(nav_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(rclcpp_action REQUIRED)
find_package(rclcpp_components REQUIRED)
find_package(tf2_geometry_msgs REQUIRED)
find_package(rclcpp_lifecycle REQUIRED)
find_package(nav2_core REQUIRED)
find_package(pluginlib REQUIRED)
find_package(nav2_msgs REQUIRED)
find_package(capella_ros_msg REQUIRED)
find_package(capella_ros_service_interfaces REQUIRED)
find_package(garage_utils_msgs REQUIRED)
find_package(garage_road_model REQUIRED)
find_package(visualization_msgs REQUIRED)

include_directories(
  include()
)
add_executable(robot_avoidance
  src/robot_avoidance_node.cpp
  src/request_inputs.cpp
  src/passable_check.cpp
  src/centerline_passable.cpp
  src/side_passable.cpp
  src/visualization.cpp
)
ament_target_dependencies(robot_avoidance rclcpp nav2_costmap_2d nav2_util tf2_ros geometry_msgs nav_msgs rclcpp_action rclcpp_components tf2_geometry_msgs rclcpp_lifecycle nav2_core pluginlib nav2_msgs capella_ros_msg capella_ros_service_interfaces garage_utils_msgs garage_road_model visualization_msgs)
target_link_libraries(robot_avoidance garage_road_model::road_model_core)
install(TARGETS
        robot_avoidance
        DESTINATION lib/${PROJECT_NAME}) 

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

install(DIRECTORY launch params
  DESTINATION share/${PROJECT_NAME})

ament_package()
