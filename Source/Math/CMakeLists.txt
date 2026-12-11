
add_library(KristeniMath STATIC)

add_library(Kristeni::Math ALIAS KristeniMath)

target_sources(KristeniMath
        PRIVATE
        Private/Math.cpp
)


target_include_directories(KristeniMath
        PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/Public>
        $<INSTALL_INTERFACE:include>
        PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/Private
)

target_compile_features(KristeniMath
        PUBLIC
        cxx_std_20
)