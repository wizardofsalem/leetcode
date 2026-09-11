#include "data_structures/treeNode.h"
#include <breadth_first_search/minDepth.h>
#include <vector>

int minDepth(TreeNode *root) {
  if (!root)
    return 0;

  if (!root->left && !root->right) {
    return 1;
  }

  std::vector<TreeNode *> neighbours{};
  if (root->left) {
    neighbours.push_back(root->left);
  }
  if (root->right) {
    neighbours.push_back(root->right);
  }

  int depth = 2;
  std::vector<TreeNode *> inter{};
  while (!neighbours.empty()) {
    for (auto node : neighbours) {
      if (!node->right && !node->left) {
        return depth;
      }

      if (node->left) {
        inter.push_back(node->left);
      }
      if (node->right) {
        inter.push_back(node->right);
      }
    }

    depth++;
    neighbours = inter;
    inter.clear();
  }

  return depth;
}
