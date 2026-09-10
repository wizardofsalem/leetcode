#include "../include/bintreelvlorder.h"
#include <queue>
#include <unordered_set>
#include <vector>

std::vector<std::vector<int>> levelOrder(TreeNode *root) {
  if (!root)
    return {};

  std::vector<std::vector<int>> levelOrder{{root->val}};

  std::vector<TreeNode *> neighbours{};

  std::vector<int> currentLevel{};

  if (root->left) {
    neighbours.push_back(root->left);
  }
  if (root->right) {
    neighbours.push_back(root->right);
  }

  std::vector<TreeNode *> inter{};
  inter.reserve(1000000);
  while (!neighbours.empty()) {
    for (auto node : neighbours) {
      currentLevel.push_back(node->val);
      if (node->left) {
        inter.push_back(node->left);
      }
      if (node->right) {
        inter.push_back(node->right);
      }
    }

    neighbours = inter;
    inter.clear();
    levelOrder.push_back(currentLevel);
    currentLevel.clear();
  }
  return levelOrder;
}
