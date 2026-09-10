#include "breadth_first_search/zigzag.h"
#include "data_structures/treeNode.h"
#include <algorithm>
#include <ranges>

std::vector<std::vector<int>> zigzagBfs(TreeNode *root) {
  if (!root)
    return {};

  std::vector<std::vector<int>> zigzag{};

  std::vector<TreeNode *> neighbours{};

  if (root->left) {
    neighbours.push_back(root->left);
  }
  if (root->right) {
    neighbours.push_back(root->right);
  }

  zigzag.push_back({root->val});

  std::vector<TreeNode *> next{};
  std::vector<int> currentLevel{};
  while (!neighbours.empty()) {
    for (auto node : neighbours) {
      currentLevel.push_back(node->val);
      if (node->left) {
        next.push_back(node->left);
      }
      if (node->right) {
        next.push_back(node->right);
      }
    }

    zigzag.push_back(currentLevel);
    currentLevel.clear();
    neighbours = next;
    next.clear();
  }

  for (size_t i = 0; i < zigzag.size(); ++i) {
    if (i % 2 != 0) {
      std::ranges::reverse(zigzag[i]);
    }
  }

  return zigzag;
}
