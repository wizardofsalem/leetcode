cmake_minimum_required(VERSION 3.31)

project(leetcode)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(leetcodeexe)
target_sources(leetcodeexe
PRIVATE
src/main.cpp)

add_library(problems
./src/binary-tree-level-order-traversal.cpp
./src/zigzag.cpp
./src/listNode.cpp
)

target_link_libraries(leetcodeexe PRIVATE problems)
target_include_directories(problems PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")

option(LEETCODE_BUILD_BENCHMARKS "Build traversal benchmarks" OFF)
if(LEETCODE_BUILD_BENCHMARKS)
  include(FetchContent)
  set(BENCHMARK_ENABLE_TESTING OFF CACHE BOOL "" FORCE)
  set(BENCHMARK_ENABLE_INSTALL OFF CACHE BOOL "" FORCE)
  FetchContent_Declare(googlebenchmark
    GIT_REPOSITORY https://github.com/google/benchmark.git
    GIT_TAG v1.9.4
    GIT_SHALLOW TRUE
  )
  FetchContent_MakeAvailable(googlebenchmark)
  add_executable(level_order_benchmark benchmarks/level_order_benchmark.cpp)
  target_include_directories(level_order_benchmark PRIVATE include)
  target_link_libraries(level_order_benchmark PRIVATE problems benchmark::benchmark)
endif()
