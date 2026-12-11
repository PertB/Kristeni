

add_library(KristeniCore STATIC
        Private/Core.cpp
        Public/Core.h
)

add_library(Kristeni::Core ALIAS KristeniCore)

target_compile_features(KristeniCore
        PUBLIC
        cxx_std_20
)

target_include_directories(KristeniCore
        PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/Public>
        $<INSTALL_INTERFACE:include>
        PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/Private
)