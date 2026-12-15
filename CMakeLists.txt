cmake_minimum_required(VERSION 3.31)

project(leetcode)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(data_structures
  src/data_structures/listNode.cpp
        main.cpp
)
target_include_directories(data_structures PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")

add_library(breadth_first_search
  src/breadth_first_search/binary-tree-level-order-traversal.cpp
  src/breadth_first_search/zigzag.cpp
  src/breadth_first_search/maxDepthBinaryTree.cpp
  src/breadth_first_search/levelOrderII.cpp
  src/breadth_first_search/minDepth.cpp
  src/breadth_first_search/pathSum.cpp
  src/breadth_first_search/connectRightNode.cpp
        main.cpp
        src/breadth_first_search/lastStoneWeight.cpp
        include/breadth_first_search/lastStoneWeight.h
        include/breadth_first_search/kthLargest.h
        src/breadth_first_search/kthLargest.cpp
        include/breadth_first_search/kthLargest.h
        include/breadth_first_search/mergeKLists.h
        src/breadth_first_search/mergeKLists.cpp
        include/breadth_first_search/medianFinder.h
        src/breadth_first_search/medianFinder.cpp
        include/breadth_first_search/singleThreadedCpu.h
        src/breadth_first_search/singleThreadedCpu.cpp
)
target_include_directories(breadth_first_search PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")
target_link_libraries(breadth_first_search PUBLIC data_structures)

add_executable(leetcodeexe
        main.cpp
        src/breadth_first_search/lastStoneWeight.cpp
        include/breadth_first_search/lastStoneWeight.h)
target_link_libraries(leetcodeexe PRIVATE breadth_first_search)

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
  target_link_libraries(level_order_benchmark PRIVATE breadth_first_search benchmark::benchmark)
endif()
