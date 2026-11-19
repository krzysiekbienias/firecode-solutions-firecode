// Find the diameter of a binary tree (Binary tree, Medium)
// https://firecode.io/problems/cpp/find-the-diameter-of-a-binary-tree?ref=gh

#include "HelperFuncs.h"
#include "TreeNode.h"
#include <iostream>

class Solution {
public:

  int calculateHeight(TreeNode* node,int & maxDiameter) {
    int lh=0;
    int rh=0;
    int localDiameter=0;
    if (node==nullptr) {
        return 0;
    }
    lh=calculateHeight(node->left,maxDiameter);
    rh=calculateHeight(node->right,maxDiameter);
    localDiameter=lh+rh+1;
    maxDiameter=std::max(maxDiameter,localDiameter);
    return std::max(lh,rh)+1;
}

  int treeDiameter(TreeNode *root) {
    int maxDiameter=0;
    calculateHeight(root,maxDiameter);
    return maxDiameter;
  }
};
