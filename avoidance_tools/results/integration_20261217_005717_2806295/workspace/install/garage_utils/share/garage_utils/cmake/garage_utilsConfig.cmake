# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_garage_utils_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED garage_utils_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(garage_utils_FOUND FALSE)
  elseif(NOT garage_utils_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(garage_utils_FOUND FALSE)
  endif()
  return()
endif()
set(_garage_utils_CONFIG_INCLUDED TRUE)

# output package information
if(NOT garage_utils_FIND_QUIETLY)
  message(STATUS "Found garage_utils: 0.0.0 (${garage_utils_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'garage_utils' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${garage_utils_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(garage_utils_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${garage_utils_DIR}/${_extra}")
endforeach()
