cmake_minimum_required(VERSION 3.28)

# Project name
project(ALGOR_TP1 LANGUAGES CXX)

# set -fPIC (Position Independent Code) to on
set(CMAKE_POSITION_INDEPENDENT_CODE ON)

# Set the C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Collect all .cpp files in the current directory
file(GLOB SRC_FILES "src/*.cpp")

# Create the executable
add_executable(main ${SRC_FILES})

# Add includes directory
target_include_directories(main PRIVATE include)

# Add ncurses library
find_package(Curses REQUIRED)
include_directories(${CURSES_INCLUDE_DIR})
target_link_libraries(main PRIVATE ${CURSES_LIBRARIES})

