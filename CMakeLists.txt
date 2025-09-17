cmake_minimum_required(VERSION 3.16)
project(Chess-Engine LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Speed/diagnostics toggles
if (CMAKE_BUILD_TYPE STREQUAL "Release")
  add_compile_options(-O3 -march=native)
else()
  add_compile_options(-O0 -g)
endif()

add_executable(Chess-Engine src/main.cpp)
