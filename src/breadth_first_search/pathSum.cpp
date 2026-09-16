#include <breadth_first_search/pathSum.h>
#include <queue>
#include <vector>

bool hasPathSum(TreeNode *root, int targetSum) {
  if (!root) {
    return false;
  } else if (!root->left && !root->right && root->val == targetSum) {
    return true;
  } else if (!root->left && !root->right && root->val != targetSum) {
    return false;
  }

  std::queue<std::pair<TreeNode *, int>> process{};
  if (root->left) {
    process.push({root->left, root->val});
  }
  if (root->right) {
    process.push({root->right, root->val});
  }

  while (!process.empty()) {
    const auto [node, sum] = process.front();

    if (!node->left && !node->right) {
      if (sum + node->val == targetSum)
        return true;
    }

    if (node->left) {
      process.push({node->left, sum + node->val});
    }
    if (node->right) {
      process.push({node->right, sum + node->val});
    }

    process.pop();
  }

  return false;
}
