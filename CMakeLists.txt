cmake_minimum_required(VERSION 3.14)
project(ExpenseSharing)

# C++ standard
set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find GoogleTest instead of fetching
find_package(GTest REQUIRED)

# Enable testing
enable_testing()

# Add test executable
add_executable(
  test_GameState
  tests/test_GameState.cpp
)

# Link against GoogleTest
target_link_libraries(
  test_GameState
  GTest::gtest_main
)

# Discover and register tests
include(GoogleTest)
gtest_discover_tests(test_GameState)
