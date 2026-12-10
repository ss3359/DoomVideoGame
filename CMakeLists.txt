cmake_minimum_required(VERSION 3.14)
project(DoomTests)

set(CMAKE_CXX_STANDARD 14)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com
)
FetchContent_MakeAvailable(googletest)

add_executable(run_tests test_Doom.cpp)
target_link_libraries(run_tests GTest::gtest_main)

