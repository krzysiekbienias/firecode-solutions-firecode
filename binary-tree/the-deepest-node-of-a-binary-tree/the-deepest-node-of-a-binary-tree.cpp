// The deepest node of a binary tree (Binary tree, Easy)
// https://firecode.io/problems/cpp/the-deepest-node-of-a-binary-tree?ref=gh

#include "HelperFuncs.h"
#include "TreeNode.h"
#include <iostream>
#include <queue>

class Solution {
public:
   
   std::vector<int> levelOrder(TreeNode* root) {
    std::vector<int> res;
    if (root == nullptr) {
        return res;
    }
    std::queue<TreeNode*> q;
    q.push(root);

    while (!q.empty()) {
        TreeNode* tempNode = q.front();
        q.pop();
        int nodeVal = tempNode->data;
        res.push_back(nodeVal);
        if (tempNode->left) {
            q.push(tempNode->left);
        }
        if (tempNode->right) {
            q.push(tempNode->right);
        }
    }
    return res;
}
   
  int deepestNode(TreeNode *root) {
    //last node in BFS
    int deepestNode=levelOrder(root).back();
    return deepestNode;
  }
};
