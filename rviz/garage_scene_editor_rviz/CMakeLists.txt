cmake_minimum_required(VERSION 3.16)
project(garage_scene_editor_rviz LANGUAGES C CXX)

option(BUILD_CORE_ONLY "Build without ROS and RViz" OFF)
find_package(OpenCV REQUIRED COMPONENTS core imgproc imgcodecs)
find_package(yaml-cpp REQUIRED)
find_package(Qt5 REQUIRED COMPONENTS Core)

add_library(garage_scene_editor_core STATIC
  src/map_transport.cpp
  src/map_editor.cpp
  src/polygon_geometry.cpp
  src/centerline_generator.cpp
  src/channel_io.cpp)
set_target_properties(garage_scene_editor_core PROPERTIES POSITION_INDEPENDENT_CODE ON AUTOMOC ON)
target_compile_features(garage_scene_editor_core PUBLIC cxx_std_17)
target_include_directories(garage_scene_editor_core PUBLIC src)
target_link_libraries(garage_scene_editor_core PUBLIC Qt5::Core opencv_core
  PRIVATE opencv_imgproc opencv_imgcodecs yaml-cpp)
target_compile_options(garage_scene_editor_core PRIVATE -Wall -Wextra -Wpedantic)

add_executable(centerline_cli test/centerline_cli.cpp)
target_link_libraries(centerline_cli PRIVATE garage_scene_editor_core Qt5::Core)

include(CTest)
if(BUILD_TESTING)
  find_package(GTest REQUIRED)
  include(GoogleTest)
  set(REFERENCE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/../../真实地图测试脚本" CACHE PATH
      "Read-only Python reference and map fixtures")
  foreach(module map_transport map_editor polygon_geometry centerline_generator channel_io)
    add_executable(test_${module} test/test_${module}.cpp)
    target_link_libraries(test_${module} PRIVATE garage_scene_editor_core GTest::gtest_main)
    gtest_discover_tests(test_${module})
  endforeach()
  target_link_libraries(test_map_editor PRIVATE Qt5::Core opencv_imgcodecs yaml-cpp)
  target_link_libraries(test_channel_io PRIVATE Qt5::Core)
  find_package(Python3 REQUIRED COMPONENTS Interpreter)
  if(EXISTS "${REFERENCE_DIR}/地图/mk24_t/通道.json")
    target_compile_definitions(test_channel_io PRIVATE
      CHANNEL_FIXTURE="${REFERENCE_DIR}/地图/mk24_t/通道.json")
    if(EXISTS "${REFERENCE_DIR}/容器/最近通道中心线.py")
      add_test(NAME centerline_reference COMMAND "${Python3_EXECUTABLE}" -B
        "${CMAKE_CURRENT_SOURCE_DIR}/test/test_centerline_reference.py"
        "$<TARGET_FILE:centerline_cli>" "${REFERENCE_DIR}")
    endif()
  else()
    message(STATUS "Set REFERENCE_DIR for the two external fixture tests")
  endif()
  add_test(NAME install_matrix COMMAND "${Python3_EXECUTABLE}" -B
    "${CMAKE_CURRENT_SOURCE_DIR}/test/test_install.py")
endif()

if(NOT BUILD_CORE_ONLY)
  find_package(ament_cmake REQUIRED)
  find_package(Qt5 REQUIRED COMPONENTS Widgets)
  set(ros_deps capella_ros_msg garage_utils_msgs geometry_msgs nav_msgs nav2_msgs
    pluginlib rclcpp rviz_common rviz_ogre_vendor rviz_rendering std_msgs tf2 visualization_msgs)
  foreach(dep IN LISTS ros_deps)
    find_package(${dep} REQUIRED)
  endforeach()
  add_library(${PROJECT_NAME} SHARED
    src/map_loader.cpp src/scene_publisher.cpp src/scene_editor_controller.cpp
    src/scene_editor_panel.cpp src/obstacle_tool.cpp src/polygon_tool.cpp)
  set_target_properties(${PROJECT_NAME} PROPERTIES AUTOMOC ON)
  target_compile_options(${PROJECT_NAME} PRIVATE -Wall -Wextra -Wpedantic)
  ament_target_dependencies(${PROJECT_NAME} ${ros_deps})
  target_link_libraries(${PROJECT_NAME} garage_scene_editor_core Qt5::Widgets)
  pluginlib_export_plugin_description_file(rviz_common plugin_description.xml)
  install(TARGETS ${PROJECT_NAME} LIBRARY DESTINATION lib)
  install(DIRECTORY icons DESTINATION share/${PROJECT_NAME})
  if(BUILD_TESTING)
    add_executable(plugin_probe test/plugin_probe.cpp)
    ament_target_dependencies(plugin_probe pluginlib rviz_common)
    target_link_libraries(plugin_probe Qt5::Widgets)
    add_executable(test_ros test/test_ros.cpp)
    ament_target_dependencies(test_ros ${ros_deps})
    target_link_libraries(test_ros ${PROJECT_NAME} GTest::gtest)
    add_test(NAME scene_ros COMMAND test_ros)
    set_tests_properties(scene_ros PROPERTIES TIMEOUT 35
      ENVIRONMENT "ROS_DOMAIN_ID=164;ROS_LOCALHOST_ONLY=1")
  endif()
  ament_package()
endif()
