#include "breadth_first_search/bintreelvlorder.h"
#include <benchmark/benchmark.h>
#include <cstddef>
#include <vector>

static void BM_LevelOrder(benchmark::State& state) {
  const auto count = static_cast<std::size_t>(state.range(0));
  // Allocate every node before linking: addresses stay stable.
  // A complete tree stresses the wide levels and their temporary allocations.
  std::vector<TreeNode> nodes(count);
  for (std::size_t i = 0; i < count; ++i) {
    nodes[i].val = static_cast<int>(i);
    if (2 * i + 1 < count) nodes[i].left = &nodes[2 * i + 1];
    if (2 * i + 2 < count) nodes[i].right = &nodes[2 * i + 2];
  }
  TreeNode* root = nodes.data();

  // Setup above and tree destruction below are outside the timed loop.
  // Timing includes traversal, output allocation, and output destruction.
  for (auto _ : state) {
    auto result = levelOrder(root);
    benchmark::DoNotOptimize(result);
    benchmark::ClobberMemory();
  }
  state.SetItemsProcessed(state.iterations() * state.range(0));
}

BENCHMARK(BM_LevelOrder)
    ->Arg(1023)
    ->Arg(65535)
    ->Arg(1048575)
    ->Unit(benchmark::kMicrosecond);
BENCHMARK_MAIN();
