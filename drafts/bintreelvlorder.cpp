

#include <vector>

struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right)
      : val(x), left(left), right(right) {}
};

std::vector<std::vector<int>> levelOrder(TreeNode *root) {
  std::vector<std::vector<int>> levelOrder{};

  std::vector<int> currentLevel{};

  currentLevel.push_back(root->val);

  levelOrder.push_back(currentLevel);

  currentLevel.clear();

  if (!root->left && !root->right) {
    return levelOrder;
  } else if (root->left) {
    auto left = root->left;

    currentLevel.push_back(left->val);
  } else if (root->right) {
    auto right = root->right;

    currentLevel.push_back(right->val);
  }

  levelOrder.push_back(currentLevel);

  currentLevel.clear();
  return levelOrder;
}
