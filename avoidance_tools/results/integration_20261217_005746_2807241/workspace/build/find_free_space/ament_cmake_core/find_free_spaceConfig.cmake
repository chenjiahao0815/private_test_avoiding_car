# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_find_free_space_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED find_free_space_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(find_free_space_FOUND FALSE)
  elseif(NOT find_free_space_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(find_free_space_FOUND FALSE)
  endif()
  return()
endif()
set(_find_free_space_CONFIG_INCLUDED TRUE)

# output package information
if(NOT find_free_space_FIND_QUIETLY)
  message(STATUS "Found find_free_space: 0.0.0 (${find_free_space_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'find_free_space' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${find_free_space_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(find_free_space_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${find_free_space_DIR}/${_extra}")
endforeach()
