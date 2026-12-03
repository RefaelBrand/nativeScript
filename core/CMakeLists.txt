add_executable(nativeScript)

target_sources(nativeScript
    PRIVATE
        main.cpp
        Utils.cpp

    PUBLIC
    FILE_SET HEADERS
    FILES
      Utils.hpp
)

target_link_libraries(nativeScript
    PRIVATE
        ts2bin
)