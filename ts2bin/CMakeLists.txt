add_library(ts2bin)

target_sources(ts2bin
    PRIVATE
        ts2bin.cpp

    PUBLIC
    FILE_SET HEADERS
    FILES
      ts2bin.h
)