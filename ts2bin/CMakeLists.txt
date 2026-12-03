add_library(ts2bin)

target_sources(ts2bin
    PRIVATE
        Compiler.cpp

    PUBLIC
    FILE_SET HEADERS
    FILES
      Compiler.hpp
)

add_subdirectory(IR)