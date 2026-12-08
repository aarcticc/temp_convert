cmake_minimum_required(VERSION 3.14)
project(temp_convert)

# Force C99 standard
set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/bin")
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/bin")
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/bin")

# Gather all source files from the /src directory
file(GLOB SOURCES "src/*.c")

add_executable(temp_convert ${SOURCES})

# Tell the compiler where to look for header files in the /inc directory
target_include_directories(temp_convert PRIVATE inc)