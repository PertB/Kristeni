add_library(KristeniCdt STATIC)
add_library(Kristeni::Cdt ALIAS KristeniCdt)

target_link_libraries(KristeniCdt
        PUBLIC
        Kristeni::Core
        Kristeni::Math)

target_sources(KristeniCdt
        PRIVATE
        Private/Cdt.cpp

        PUBLIC
        FILE_SET HEADERS
        BASE_DIRS Public
        FILES Public/Cdt.h)