cmake_minimum_required(VERSION 4.3)
project(SimQL)

set(CMAKE_CXX_STANDARD 20)
add_compile_options(-Wall -Wextra -Werror -Wpedantic -pedantic-errors)

add_subdirectory(google_test)

add_executable(SimQL main.cpp

)

