#include <breadth_first_search/connectRightNode.h>
#include <data_structures/node.h>
#include <vector>

Node *connect(Node *root) {
  // all parents have children

  if (!root) {
    return nullptr;
  } else if (!root->left && !root->right) {
    return root;
  }

  std::vector<std::vector<Node *>> process{{root->left, root->right}};

  for (size_t nodeLevelIndex{}; nodeLevelIndex < process.size();
       ++nodeLevelIndex) {

    auto currentLevel = process[nodeLevelIndex];
    std::vector<Node *> nextLevel{};

    for (size_t i{}; i < currentLevel.size(); ++i) {
      if (i == currentLevel.size() - 1) {
        currentLevel[i]->next = NULL;
      } else {
        currentLevel[i]->next = currentLevel[i + 1];
      }

      if (currentLevel[i]->right) {
        nextLevel.push_back(currentLevel[i]->left);
        nextLevel.push_back(currentLevel[i]->right);
      }
    }

    if (currentLevel.size() != 0)
      process.push_back(nextLevel);
  }

  return root;
}
