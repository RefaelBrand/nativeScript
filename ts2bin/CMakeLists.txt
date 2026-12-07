add_library(ts2bin)

target_sources(ts2bin
    PRIVATE
        Compiler.cpp

    PUBLIC
    FILE_SET HEADERS
    FILES
      Compiler.hpp
)

include_directories(
                    IR
                    transpiler
)
add_subdirectory(transpiler)
add_subdirectory(IR)