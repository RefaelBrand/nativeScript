cmake_minimum_required(VERSION 4.2.3)

project(nativeScript)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)

add_subdirectory(core)
# add_subdirectory(ts2js)
# add_subdirectory(js2bin)
add_subdirectory(ts2bin)