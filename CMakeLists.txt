cmake_minimum_required(VERSION 3.16)
project(IterativeMatrixTests)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED True)

enable_testing()

include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
FetchContent_MakeAvailable(googletest)

add_executable(runMatrixTests tests.cpp)
target_link_libraries(runMatrixTests gtest gtest_main pthread)

include(GoogleTest)
gtest_discover_tests(runMatrixTests)
