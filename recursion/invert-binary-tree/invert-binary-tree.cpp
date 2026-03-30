// Invert Binary Tree (Recursion, Easy)
// https://firecode.io/problems/cpp/invert-binary-tree?ref=gh

#include "HelperFuncs.h"
#include "TreeNode.h"
#include <iostream>
#include <queue>

class Solution {
public:
  TreeNode *mirrorTree(TreeNode *root) {
    if (!root) return nullptr;
    std::queue<TreeNode*> q;
    q.push(root);
    while (!q.empty()) {
        TreeNode *tempNode = q.front();
        q.pop();
        std::swap(tempNode->left, tempNode->right);
        if (tempNode->left) q.push(tempNode->left);
        if (tempNode->right) q.push(tempNode->right);
        
    }
    return root;
  }

};
