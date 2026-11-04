cmake_minimum_required(VERSION 4.3)
project(SimQL)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_compile_options(-Wall -Wextra -Werror -Wpedantic -pedantic-errors)

enable_testing()

add_subdirectory(test)


add_executable(SimQL main.cpp
        test/test.cpp)

