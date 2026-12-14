#----------------------------------------------------------------
# Generated CMake target import file for configuration "Release".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "hello_imgui::stb_hello_imgui" for configuration "Release"
set_property(TARGET hello_imgui::stb_hello_imgui APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(hello_imgui::stb_hello_imgui PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_RELEASE "CXX"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/stb_hello_imgui.lib"
  )

list(APPEND _cmake_import_check_targets hello_imgui::stb_hello_imgui )
list(APPEND _cmake_import_check_files_for_hello_imgui::stb_hello_imgui "${_IMPORT_PREFIX}/lib/stb_hello_imgui.lib" )

# Import target "hello_imgui::imgui_kit" for configuration "Release"
set_property(TARGET hello_imgui::imgui_kit APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(hello_imgui::imgui_kit PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_RELEASE "CXX"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/imgui_kit.lib"
  )

list(APPEND _cmake_import_check_targets hello_imgui::imgui_kit )
list(APPEND _cmake_import_check_files_for_hello_imgui::imgui_kit "${_IMPORT_PREFIX}/lib/imgui_kit.lib" )

# Import target "hello_imgui::imgui_touch" for configuration "Release"
set_property(TARGET hello_imgui::imgui_touch APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(hello_imgui::imgui_touch PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_RELEASE "CXX"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/imgui_touch.lib"
  )

list(APPEND _cmake_import_check_targets hello_imgui::imgui_touch )
list(APPEND _cmake_import_check_files_for_hello_imgui::imgui_touch "${_IMPORT_PREFIX}/lib/imgui_touch.lib" )

# Import target "hello_imgui::hello_imgui" for configuration "Release"
set_property(TARGET hello_imgui::hello_imgui APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(hello_imgui::hello_imgui PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_RELEASE "C;CXX"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/hello_imgui.lib"
  )

list(APPEND _cmake_import_check_targets hello_imgui::hello_imgui )
list(APPEND _cmake_import_check_files_for_hello_imgui::hello_imgui "${_IMPORT_PREFIX}/lib/hello_imgui.lib" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
