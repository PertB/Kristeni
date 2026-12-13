find_package(hello_imgui CONFIG REQUIRED)
find_package(implot CONFIG REQUIRED)

add_library(KristeniTools STATIC
        Private/PointsGenerator.cpp
        Private/Visualizer.cpp
)

add_library(Kristeni::Tools ALIAS KristeniTools)

target_include_directories(KristeniTools PUBLIC
        "${CMAKE_CURRENT_SOURCE_DIR}/Public"
)

target_link_libraries(KristeniTools PRIVATE
        Kristeni::Math
        hello_imgui::hello_imgui
        implot::implot
)