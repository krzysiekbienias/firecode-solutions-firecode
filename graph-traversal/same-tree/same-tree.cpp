// Same Tree (Graph traversal, Easy)
// https://firecode.io/problems/cpp/same-tree?ref=gh

#include "HelperFuncs.h"
#include "TreeNode.h"

class Solution {
public:
  bool isSameTree(TreeNode *firstTree, TreeNode *secondTree) {
    if (firstTree==nullptr && secondTree==nullptr) {
        return true;
    }
    //it is save with || becasue if both are not null we do not enter
    if (firstTree==nullptr || secondTree==nullptr) {
        return false;
    }

    if (firstTree->data!=secondTree->data) {
        return false;
    }

    return isSameTree(firstTree->left,secondTree->left) &&
        isSameTree(firstTree->right,secondTree->right);

  }
};
