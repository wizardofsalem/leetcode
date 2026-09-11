#include "breadth_first_search/minDepth.h"
#include "data_structures/treeNode.h"
#include <breadth_first_search/levelOrderII.h>

int main() {

  TreeNode *root = new TreeNode(
      3, new TreeNode(9), new TreeNode(20, new TreeNode(15), new TreeNode(7)));

  TreeNode *newRoot = new TreeNode(1);

  minDepth(root);
  return 0;
}
