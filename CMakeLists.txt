cmake_minimum_required(VERSION 3.14)

set(CMAKE_C_COMPILER "C:/mingw64/mingw64/bin/gcc.exe" CACHE PATH "" FORCE)
set(CMAKE_CXX_COMPILER "C:/mingw64/mingw64/bin/g++.exe" CACHE PATH "" FORCE)
set(CMAKE_MAKE_PROGRAM "C:/mingw64/mingw64/bin/mingw32-make.exe" CACHE PATH "" FORCE)

project(GTestProject)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
FetchContent_MakeAvailable(googletest)

include_directories(include)

add_executable(tests
    tests/test_queue.cpp
    tests/test_heap.cpp
    tests/test_binarytree.cpp
)

target_link_libraries(tests gtest_main gtest)

include(GoogleTest)
gtest_discover_tests(tests)