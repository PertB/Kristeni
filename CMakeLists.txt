cmake_minimum_required(VERSION 3.25)

project(Kristeni VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_subdirectory(Source/Core)
add_subdirectory(Source/Data)
add_subdirectory(Source/Math)
add_subdirectory(Source/Geometry)
add_subdirectory(Source/Cdt)
add_subdirectory(ThirdParty/AdobePredicates)

target_link_libraries(KristeniMath PUBLIC adobe::predicates)

install(
        TARGETS
        KristeniCore
        KristeniData
        KristeniMath
        KristeniGeometry
        KristeniCdt

        ARCHIVE
        DESTINATION Lib/Win64

        FILE_SET HEADERS
        DESTINATION Include
)

option(
        KRISTENI_BUILD_TOOLS
        "Build the Kristeni Tools"
        OFF
)

if(KRISTENI_BUILD_TOOLS)
    add_subdirectory(Source/Tools)
endif()

if(KRISTENI_BUILD_SANDBOX)
    add_subdirectory(Source/Sandbox)
endif()

if(KRISTENI_BUILD_TESTS)
    enable_testing()
    add_subdirectory(Tests)
endif()