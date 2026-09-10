#include "data_structures/treeNode.h"
#include <algorithm>
#include <breadth_first_search/levelOrderII.h>

std::vector<std::vector<int>> levelOrderBottom(TreeNode *root) {
  if (!root)
    return {};
  std::vector<TreeNode *> neighbours{};

  if (root->left) {
    neighbours.push_back(root->left);
  }
  if (root->right) {
    neighbours.push_back(root->right);
  }

  std::vector<std::vector<int>> reverseOrder{{root->val}};
  std::vector<TreeNode *> temp;
  std::vector<int> currentLevel;
  while (!neighbours.empty()) {
    for (auto node : neighbours) {
      currentLevel.push_back(node->val);
      if (node->left) {
        temp.push_back(node->left);
      }
      if (node->right) {
        temp.push_back(node->right);
      }
    }

    reverseOrder.push_back(currentLevel);

    neighbours = temp;
    temp.clear();
    currentLevel.clear();
  }

  std::ranges::reverse(reverseOrder);
  return reverseOrder;
}
