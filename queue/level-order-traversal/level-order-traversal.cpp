// Level order traversal (Queue, Easy)
// https://firecode.io/problems/cpp/level-order-traversal?ref=gh

#include "HelperFuncs.h"
#include "TreeNode.h"
#include <iostream>
#include <queue>

using namespace std;

class Solution {
public:
  std::vector<int> levelOrder(TreeNode *root) {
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
};
