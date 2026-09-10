#include "breadth_first_search/bintreelvlorder.h"
#include "breadth_first_search/zigzag.h"

int main() {

  TreeNode *root = new TreeNode(
      3, new TreeNode(9), new TreeNode(20, new TreeNode(15), new TreeNode(7)));

  TreeNode *newRoot = new TreeNode(1);
  levelOrder(root);
  zigzagBfs(root);
  return 0;
}
