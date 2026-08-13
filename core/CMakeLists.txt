add_executable(nativeScript)

target_sources(nativeScript
    PRIVATE
        main.c
)

target_link_libraries(nativeScript
    PRIVATE
        ts2js
)