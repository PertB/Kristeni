cmake_minimum_required(VERSION 3.25)

project(Kristeni VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)



add_subdirectory(Source/Core)
add_subdirectory(Source/Data)
add_subdirectory(Source/Math)

if(KRISTENI_BUILD_SANDBOX)
    add_subdirectory(Source/Sandbox)
endif()


if(KRISTENI_BUILD_TESTS)
    enable_testing()
    add_subdirectory(Tests)
endif()