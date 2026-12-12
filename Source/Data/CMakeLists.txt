
add_library(KristeniData STATIC)
add_library(Kristeni::Data ALIAS KristeniData)

target_sources(KristeniData
        PRIVATE
        Private/Data.cpp

        PUBLIC
        FILE_SET HEADERS
        BASE_DIRS Public
        FILES
        Public/Data.h
)

target_include_directories(KristeniData
        PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/Public>
        $<INSTALL_INTERFACE:Include>
        PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/Private
)

target_compile_features(KristeniData
        PUBLIC
        cxx_std_20
)