cmake_minimum_required(VERSION 3.31)

project(leetcode)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# One library per topic. A topic's files live in include/<topic> and src/<topic>.
# Every file in those folders is picked up, so a new problem needs no edit here.
set(TOPICS
  data_structures
  breadth_first_search
  heap
  ordered_map
  linked_list
)

function(add_topic_library topic)
  file(GLOB sources CONFIGURE_DEPENDS "${PROJECT_SOURCE_DIR}/src/${topic}/*.cpp")
  file(GLOB headers CONFIGURE_DEPENDS "${PROJECT_SOURCE_DIR}/include/${topic}/*.h")

  # A topic with no .cpp files yet is header-only.
  if(sources)
    add_library(${topic} STATIC ${sources} ${headers})
    set(scope PUBLIC)
  else()
    add_library(${topic} INTERFACE ${headers})
    set(scope INTERFACE)
  endif()

  target_include_directories(${topic} ${scope} "${PROJECT_SOURCE_DIR}/include")
  if(NOT topic STREQUAL "data_structures")
    target_link_libraries(${topic} ${scope} data_structures)
  endif()
endfunction()

foreach(topic IN LISTS TOPICS)
  add_topic_library(${topic})
endforeach()

add_executable(leetcodeexe main.cpp
        include/heap/lastStoneWeightVecHeap.h
        src/heap/lastStoneWeightVecHeap.cpp
        include/ordered_map/handOfStraights.h
        src/ordered_map/handOfStraights.cpp)
target_link_libraries(leetcodeexe PRIVATE ${TOPICS})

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
