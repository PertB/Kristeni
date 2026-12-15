include(FetchContent)

FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.zip
)

if(MSVC)
    set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
endif()

set(INSTALL_GTEST OFF CACHE BOOL "" FORCE)

FetchContent_MakeAvailable(googletest)

add_compile_definitions(
        $<$<CONFIG:Debug>:KRISTENI_DEBUG=1>
)


add_executable(KristeniTests
        Math/Vector2Test.cpp
        Math/MathUtilityTest.cpp
        Geometry/Segment2Test.cpp
        Geometry/ValidatorTest.cpp
        Geometry/SortForSweepTest.cpp
)

target_link_libraries(KristeniTests
        PRIVATE
        Kristeni::Math
        Kristeni::Geometry
        GTest::gtest_main
)

include(GoogleTest)

gtest_discover_tests(KristeniTests)