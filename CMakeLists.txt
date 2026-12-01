cmake_minimum_required(VERSION 3.16)
project(aoc26 CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Release)
endif()

file(GLOB DAY_SOURCES CONFIGURE_DEPENDS "${CMAKE_SOURCE_DIR}/day*/day*.cpp")

add_executable(aoc26 main.cpp ${DAY_SOURCES})
target_compile_definitions(aoc26 PRIVATE AOC_SOURCE_DIR="${CMAKE_SOURCE_DIR}")
target_compile_options(aoc26 PRIVATE -Wall -Wextra)

set_target_properties(aoc26 PROPERTIES RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR})
