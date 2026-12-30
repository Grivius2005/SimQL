cmake_minimum_required(VERSION 3.20)

cmake_policy(SET CMP0135 NEW)

project(SimQL)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


enable_testing()

add_subdirectory(test)


add_executable(SimQL main.cpp
        src/row.cpp
        src/table.cpp
        src/database.cpp
        include/functions.hpp
        src/functions.cpp
        src/functions.cpp
)

target_include_directories(SimQL PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)