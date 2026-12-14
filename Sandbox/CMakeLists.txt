add_executable(KristeniSandbox
        Main.cpp
)

target_link_libraries(KristeniSandbox
        PRIVATE
        Kristeni::Core
        Kristeni::Math
        Kristeni::Geometry
        Kristeni::Tools
)