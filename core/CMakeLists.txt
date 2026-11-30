add_executable(nativeScript)

target_sources(nativeScript
    PRIVATE
        main.cpp
)

target_link_libraries(nativeScript
    PRIVATE
        ts2bin
)