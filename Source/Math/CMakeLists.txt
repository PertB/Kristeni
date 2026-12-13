
add_library(KristeniMath STATIC)
add_library(Kristeni::Math ALIAS KristeniMath)

target_link_libraries(KristeniMath
        PUBLIC Kristeni::Core)

target_sources(KristeniMath
        PRIVATE
        Private/Math.cpp

        PUBLIC
        FILE_SET HEADERS
        BASE_DIRS Public
        FILES
        Public/MathFwd.h
        Public/MathUtility.h
        Public/Point2.h
        Public/Vector2.h
        Public/Algorithms/SortPointsForSweep.h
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