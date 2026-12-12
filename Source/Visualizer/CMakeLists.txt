find_package(hello_imgui CONFIG REQUIRED)
find_package(implot CONFIG REQUIRED)

hello_imgui_add_app(
        KristeniVisualizer
        Main.cpp
)

target_link_libraries(
        KristeniVisualizer
        PRIVATE
        Kristeni::Math
        implot::implot
)

target_compile_features(
        KristeniVisualizer
        PRIVATE
        cxx_std_20
)