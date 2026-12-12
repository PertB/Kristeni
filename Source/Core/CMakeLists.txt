

add_library(KristeniCore INTERFACE)
add_library(Kristeni::Core ALIAS KristeniCore)


target_sources(KristeniCore
        INTERFACE
        FILE_SET HEADERS
        BASE_DIRS Public
        FILES
        Public/BuildConfig.h
        Public/Logger.h
)




