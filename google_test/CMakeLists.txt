# 'Google_test' is the subproject name
project(google_test)

# 'lib' is the folder with Google Test sources
add_subdirectory(lib)
include_directories(${gtest_SOURCE_DIR}/include ${gtest_SOURCE_DIR})

# 'google_test_run' is the target name
add_executable(google_test_run test.cpp)
target_link_libraries(google_test_run gtest gtest_main)