cmake_minimum_required(VERSION 3.16)
project(garage_vehicle_rviz)

find_package(ament_cmake REQUIRED)
find_package(Qt5 REQUIRED COMPONENTS Widgets)
find_package(capella_ros_msg REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(pluginlib REQUIRED)
find_package(rclcpp REQUIRED)
find_package(rviz_common REQUIRED)
find_package(rviz_ogre_vendor REQUIRED)
find_package(rviz_rendering REQUIRED)
find_package(tf2 REQUIRED)
find_package(visualization_msgs REQUIRED)

add_library(${PROJECT_NAME} SHARED
  src/vehicle_panel.hpp src/vehicle_panel.cpp
  src/vehicle_tool.hpp src/vehicle_tool.cpp
  src/vehicles.cpp)
set_target_properties(${PROJECT_NAME} PROPERTIES AUTOMOC ON)
target_compile_features(${PROJECT_NAME} PUBLIC cxx_std_17)
target_compile_options(${PROJECT_NAME} PRIVATE -Wall -Wextra -Wpedantic)
ament_target_dependencies(${PROJECT_NAME}
  capella_ros_msg geometry_msgs pluginlib rclcpp rviz_common rviz_ogre_vendor
  rviz_rendering tf2 visualization_msgs)
target_link_libraries(${PROJECT_NAME} Qt5::Widgets)
pluginlib_export_plugin_description_file(rviz_common plugin_description.xml)
install(TARGETS ${PROJECT_NAME} LIBRARY DESTINATION lib)
install(DIRECTORY icons DESTINATION share/${PROJECT_NAME})

# 通用安装直接使用 RViz 默认视图。仿真镜像可额外生成导航专用视图。
option(GARAGE_BUILD_NAV2_VIEW "Build the optional Capella navigation view" ON)
if(GARAGE_BUILD_NAV2_VIEW)
  find_package(capella_ros_launcher QUIET)
endif()
if(GARAGE_BUILD_NAV2_VIEW AND capella_ros_launcher_FOUND AND
    EXISTS "${capella_ros_launcher_DIR}/../rviz/nav2_default_view.rviz")
  find_package(Python3 REQUIRED COMPONENTS Interpreter)
  find_package(nav2_rviz_plugins 1.1.20 EXACT QUIET)
  if(nav2_rviz_plugins_FOUND AND CMAKE_SYSTEM_NAME STREQUAL "Linux")
    target_compile_definitions(${PROJECT_NAME} PRIVATE GARAGE_HUMBLE_NAV2_120)
    target_link_libraries(${PROJECT_NAME} ${CMAKE_DL_LIBS})
  endif()
  set(base_view "${capella_ros_launcher_DIR}/../rviz/nav2_default_view.rviz")
  set(view "${CMAKE_CURRENT_BINARY_DIR}/nav2_vehicles.rviz")
  add_custom_command(OUTPUT "${view}"
    COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/scripts/add_panel.py" "${base_view}" "${view}"
    DEPENDS scripts/add_panel.py scripts/rviz_install_common.py "${base_view}" VERBATIM)
  add_custom_target(vehicle_view ALL DEPENDS "${view}")
  install(FILES "${view}" DESTINATION share/${PROJECT_NAME}/rviz)
endif()

if(BUILD_TESTING)
  find_package(ament_cmake_gtest REQUIRED)
  ament_add_gtest(test_vehicles test/test_vehicles.cpp src/vehicles.cpp)
  target_include_directories(test_vehicles PRIVATE src)
  target_compile_features(test_vehicles PRIVATE cxx_std_17)
  ament_target_dependencies(test_vehicles capella_ros_msg geometry_msgs visualization_msgs)
endif()
ament_package()
