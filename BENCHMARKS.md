# Traversal benchmark

From the project root:

```sh
cmake -S . -B build/benchmark -DCMAKE_BUILD_TYPE=Release -DLEETCODE_BUILD_BENCHMARKS=ON
cmake --build build/benchmark --target level_order_benchmark -j2
./build/benchmark/level_order_benchmark --benchmark_repetitions=5 --benchmark_report_aggregates_only=true
```

First configuration downloads Google Benchmark v1.9.4 from GitHub.
The separate Release build compiles your existing traversal with optimizations,
while leaving the main build's Debug configuration available for GDB.
Rebuild the benchmark target after editing your solution.

Each input is a complete binary tree with 1,023, 65,535, or 1,048,575 nodes.
Tree construction and destruction are excluded from timing. Traversal and
result allocation/destruction are included. Nodes occupy one contiguous vector;
this is a repeatable locality-friendly workload, not a scattered allocation test.
The same tree is reused for iterations; results represent repeated traversals.

Save a baseline before making changes:

```sh
./build/benchmark/level_order_benchmark --benchmark_repetitions=5 --benchmark_out=/tmp/level-order-baseline.json --benchmark_out_format=json
```

Lower CPU time is better; items_per_second reports nodes processed per second.
Compare the same sizes and build settings with minimal background activity.
This benchmark measures performance, not correctness.
