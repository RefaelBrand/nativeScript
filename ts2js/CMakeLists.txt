add_library(ts2js)

target_sources(ts2js
    PRIVATE
        ts2js.c
        variable.c

    PUBLIC
    FILE_SET HEADERS
    FILES
      ts2js.h
      variable.h
)

add_subdirectory(types)