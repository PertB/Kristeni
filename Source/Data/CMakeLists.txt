

add_library(KristeniData STATIC
        Private/Data.cpp
        Public/Data.h
)

add_library(Kristeni::Data ALIAS KristeniData)

target_compile_features(KristeniData
        PUBLIC
        cxx_std_20
)

target_include_directories(KristeniData
        PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/Public>
        $<INSTALL_INTERFACE:include>
        PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/Private
)