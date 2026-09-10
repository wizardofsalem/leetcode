#include "breadth_first_search/maxDepthBinaryTree.h"
#include <vector>

int maxDepth(TreeNode *root) {
  if (!root)
    return 0;

  std::vector<TreeNode *> neighbours{};

  if (root->left) {
    neighbours.push_back(root->left);
  }
  if (root->right) {
    neighbours.push_back(root->right);
  }

  int depth = 1;
  std::vector<TreeNode *> temp{};
  while (!neighbours.empty()) {
    for (auto node : neighbours) {
      if (node->left) {
        temp.push_back(node->left);
      }
      if (node->right) {
        temp.push_back(node->right);
      }
    }

    neighbours = temp;
    temp.clear();
    depth++;
  }

  return depth;
}
