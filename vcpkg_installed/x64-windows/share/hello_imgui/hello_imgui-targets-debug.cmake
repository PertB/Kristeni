#----------------------------------------------------------------
# Generated CMake target import file for configuration "Debug".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "hello_imgui::stb_hello_imgui" for configuration "Debug"
set_property(TARGET hello_imgui::stb_hello_imgui APPEND PROPERTY IMPORTED_CONFIGURATIONS DEBUG)
set_target_properties(hello_imgui::stb_hello_imgui PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_DEBUG "CXX"
  IMPORTED_LOCATION_DEBUG "${_IMPORT_PREFIX}/debug/lib/stb_hello_imgui.lib"
  )

list(APPEND _cmake_import_check_targets hello_imgui::stb_hello_imgui )
list(APPEND _cmake_import_check_files_for_hello_imgui::stb_hello_imgui "${_IMPORT_PREFIX}/debug/lib/stb_hello_imgui.lib" )

# Import target "hello_imgui::imgui_kit" for configuration "Debug"
set_property(TARGET hello_imgui::imgui_kit APPEND PROPERTY IMPORTED_CONFIGURATIONS DEBUG)
set_target_properties(hello_imgui::imgui_kit PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_DEBUG "CXX"
  IMPORTED_LOCATION_DEBUG "${_IMPORT_PREFIX}/debug/lib/imgui_kit.lib"
  )

list(APPEND _cmake_import_check_targets hello_imgui::imgui_kit )
list(APPEND _cmake_import_check_files_for_hello_imgui::imgui_kit "${_IMPORT_PREFIX}/debug/lib/imgui_kit.lib" )

# Import target "hello_imgui::imgui_touch" for configuration "Debug"
set_property(TARGET hello_imgui::imgui_touch APPEND PROPERTY IMPORTED_CONFIGURATIONS DEBUG)
set_target_properties(hello_imgui::imgui_touch PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_DEBUG "CXX"
  IMPORTED_LOCATION_DEBUG "${_IMPORT_PREFIX}/debug/lib/imgui_touch.lib"
  )

list(APPEND _cmake_import_check_targets hello_imgui::imgui_touch )
list(APPEND _cmake_import_check_files_for_hello_imgui::imgui_touch "${_IMPORT_PREFIX}/debug/lib/imgui_touch.lib" )

# Import target "hello_imgui::hello_imgui" for configuration "Debug"
set_property(TARGET hello_imgui::hello_imgui APPEND PROPERTY IMPORTED_CONFIGURATIONS DEBUG)
set_target_properties(hello_imgui::hello_imgui PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_DEBUG "C;CXX"
  IMPORTED_LOCATION_DEBUG "${_IMPORT_PREFIX}/debug/lib/hello_imgui.lib"
  )

list(APPEND _cmake_import_check_targets hello_imgui::hello_imgui )
list(APPEND _cmake_import_check_files_for_hello_imgui::hello_imgui "${_IMPORT_PREFIX}/debug/lib/hello_imgui.lib" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
