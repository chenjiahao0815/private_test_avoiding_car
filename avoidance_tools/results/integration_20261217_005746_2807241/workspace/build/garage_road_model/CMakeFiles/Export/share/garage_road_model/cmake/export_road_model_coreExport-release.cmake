#----------------------------------------------------------------
# Generated CMake target import file for configuration "Release".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "garage_road_model::road_centerlines" for configuration "Release"
set_property(TARGET garage_road_model::road_centerlines APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(garage_road_model::road_centerlines PROPERTIES
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libroad_centerlines.so"
  IMPORTED_SONAME_RELEASE "libroad_centerlines.so"
  )

list(APPEND _IMPORT_CHECK_TARGETS garage_road_model::road_centerlines )
list(APPEND _IMPORT_CHECK_FILES_FOR_garage_road_model::road_centerlines "${_IMPORT_PREFIX}/lib/libroad_centerlines.so" )

# Import target "garage_road_model::road_model_core" for configuration "Release"
set_property(TARGET garage_road_model::road_model_core APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(garage_road_model::road_model_core PROPERTIES
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libroad_model_core.so"
  IMPORTED_SONAME_RELEASE "libroad_model_core.so"
  )

list(APPEND _IMPORT_CHECK_TARGETS garage_road_model::road_model_core )
list(APPEND _IMPORT_CHECK_FILES_FOR_garage_road_model::road_model_core "${_IMPORT_PREFIX}/lib/libroad_model_core.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
