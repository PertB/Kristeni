
add_library(KristeniGeometry STATIC
        Public/Predicates.h)
add_library(Kristeni::Geometry ALIAS KristeniGeometry)

target_link_libraries(KristeniGeometry
        PUBLIC
        Kristeni::Core
        Kristeni::Math)

target_sources(KristeniGeometry
        PRIVATE
        Private/GeometryFwd.cpp

        PUBLIC
        FILE_SET HEADERS
        BASE_DIRS Public
        FILES
        Public/GeometryFwd.h
        Public/Segment2.h
        Public/Validator.h
        Public/Algorithms/SortPointsForSweep.h)