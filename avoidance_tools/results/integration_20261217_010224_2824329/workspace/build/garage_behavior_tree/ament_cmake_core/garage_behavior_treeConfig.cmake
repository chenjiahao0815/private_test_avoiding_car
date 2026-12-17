# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_garage_behavior_tree_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED garage_behavior_tree_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(garage_behavior_tree_FOUND FALSE)
  elseif(NOT garage_behavior_tree_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(garage_behavior_tree_FOUND FALSE)
  endif()
  return()
endif()
set(_garage_behavior_tree_CONFIG_INCLUDED TRUE)

# output package information
if(NOT garage_behavior_tree_FIND_QUIETLY)
  message(STATUS "Found garage_behavior_tree: 0.0.0 (${garage_behavior_tree_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'garage_behavior_tree' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${garage_behavior_tree_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(garage_behavior_tree_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "ament_cmake_export_include_directories-extras.cmake;ament_cmake_export_libraries-extras.cmake;ament_cmake_export_dependencies-extras.cmake")
foreach(_extra ${_extras})
  include("${garage_behavior_tree_DIR}/${_extra}")
endforeach()
