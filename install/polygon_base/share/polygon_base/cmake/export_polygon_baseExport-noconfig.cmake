#----------------------------------------------------------------
# Generated CMake target import file.
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "polygon_base::polygon_base" for configuration ""
set_property(TARGET polygon_base::polygon_base APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(polygon_base::polygon_base PROPERTIES
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libpolygon_base.so"
  IMPORTED_SONAME_NOCONFIG "libpolygon_base.so"
  )

list(APPEND _cmake_import_check_targets polygon_base::polygon_base )
list(APPEND _cmake_import_check_files_for_polygon_base::polygon_base "${_IMPORT_PREFIX}/lib/libpolygon_base.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
