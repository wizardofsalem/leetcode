#include <breadth_first_search/pathSum.h>

#include <iostream>
#include <string>

namespace {

int failures = 0;

// Runs one tree against hasPathSum and reports it against the expected answer.
void check(const std::string &name, TreeNode *root, int target,
           bool expected) {
  const bool actual = hasPathSum(root, target);
  if (actual != expected) {
    ++failures;
  }

  std::cout << (actual == expected ? "  ok    " : "  FAIL  ") << name
            << " target=" << target << std::boolalpha
            << "  expected=" << expected << "  got=" << actual << "\n";
}

} // namespace

int main() {
  // --- valid trees -------------------------------------------------------

  // empty
  TreeNode *empty = nullptr;

  // single node
  TreeNode *lone = new TreeNode(1);

  // [1,2,3]
  TreeNode *tiny = new TreeNode(1, new TreeNode(2), new TreeNode(3));

  // [3,9,20,null,null,15,7]
  TreeNode *balanced = new TreeNode(
      3, new TreeNode(9), new TreeNode(20, new TreeNode(15), new TreeNode(7)));

  // [5,4,8,11,null,13,4,7,2,null,null,null,1] -- the LC112 example
  TreeNode *example = new TreeNode(
      5,
      new TreeNode(4, new TreeNode(11, new TreeNode(7), new TreeNode(2)),
                   nullptr),
      new TreeNode(8, new TreeNode(13),
                   new TreeNode(4, nullptr, new TreeNode(1))));

  // zeros only, [0,0,0]
  TreeNode *zeros = new TreeNode(0, new TreeNode(0), new TreeNode(0));

  // negatives, [-2,null,-3]
  TreeNode *negatives = new TreeNode(-2, nullptr, new TreeNode(-3));

  // negatives that cancel out, [1,-1,5]
  TreeNode *cancelling = new TreeNode(1, new TreeNode(-1), new TreeNode(5));

  // two leaves reaching the same sum, [5,3,3,2,null,null,2]
  TreeNode *ambiguous =
      new TreeNode(5, new TreeNode(3, new TreeNode(2), nullptr),
                   new TreeNode(3, nullptr, new TreeNode(2)));

  // --- degenerate but still valid ---------------------------------------

  // left child only, [1,2]
  TreeNode *leftOnly = new TreeNode(1, new TreeNode(2), nullptr);

  // right child only, [1,null,3]
  TreeNode *rightOnly = new TreeNode(1, nullptr, new TreeNode(3));

  // left-leaning chain, 1 -> 2 -> 3 -> 4
  TreeNode *leftChain = new TreeNode(
      1, new TreeNode(2, new TreeNode(3, new TreeNode(4), nullptr), nullptr),
      nullptr);

  // right-leaning chain, 1 -> 2 -> 3 -> 4
  TreeNode *rightChain = new TreeNode(
      1, nullptr,
      new TreeNode(2, nullptr, new TreeNode(3, nullptr, new TreeNode(4))));

  // --- malformed: do NOT hand these to hasPathSum ------------------------

  // a cycle -- the child points back at the root, so any traversal runs forever
  TreeNode *cyclic = new TreeNode(1);
  cyclic->left = cyclic;

  // two parents share one child, so the "path" is no longer unique
  TreeNode *shared = new TreeNode(9);
  TreeNode *diamond = new TreeNode(1, new TreeNode(2), new TreeNode(3));
  diamond->left->right = shared;
  diamond->right->left = shared;

  // a dangling node whose child pointer was never initialised
  TreeNode *uninitialised = new TreeNode(1);
  uninitialised->right = reinterpret_cast<TreeNode *>(0xdeadbeef);

  check("empty", empty, 0, false);
  check("lone", lone, 1, true);
  check("lone", lone, 2, false);
  check("tiny", tiny, 3, true);
  check("tiny", tiny, 5, false);
  check("balanced", balanced, 12, true);
  check("example", example, 22, true);
  check("example", example, 23, false);
  check("zeros", zeros, 0, true);
  check("negatives", negatives, -5, true);
  check("cancelling", cancelling, 0, true);
  check("ambiguous", ambiguous, 10, true);
  check("leftOnly", leftOnly, 3, true);
  check("leftOnly", leftOnly, 1, false);
  check("rightOnly", rightOnly, 4, true);
  check("leftChain", leftChain, 10, true);
  check("rightChain", rightChain, 10, true);

  (void)cyclic;
  (void)diamond;
  (void)uninitialised;

  std::cout << "\n" << failures << " failed\n";
  return failures == 0 ? 0 : 1;
}
