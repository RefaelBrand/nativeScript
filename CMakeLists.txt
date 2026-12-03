cmake_minimum_required(VERSION 4.2.3)

project(nativeScript)

# This is because I want the nativeScript.exe to be at
# nativeScript/build and not nativeScript/build/core
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})

add_subdirectory(core)
# add_subdirectory(ts2js)
# add_subdirectory(js2bin)
add_subdirectory(ts2bin)