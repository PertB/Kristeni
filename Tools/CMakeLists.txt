find_package(hello_imgui CONFIG REQUIRED)
find_package(implot CONFIG REQUIRED)

add_library(KristeniTools STATIC
        ../Source/Geometry/Private/PointsGenerator.cpp
        Private/Visualizer.cpp
)

add_library(Kristeni::Tools ALIAS KristeniTools)

target_include_directories(KristeniTools PUBLIC
        "Public"
)

target_link_libraries(KristeniTools
        PRIVATE
        Kristeni::Math
        Kristeni::Geometry
        hello_imgui::hello_imgui
        implot::implot
)