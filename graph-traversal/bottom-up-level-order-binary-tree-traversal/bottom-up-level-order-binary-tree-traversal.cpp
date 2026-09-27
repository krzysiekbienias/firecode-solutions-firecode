// Bottom-up level order binary tree traversal (Graph traversal, Easy)
// https://firecode.io/problems/cpp/bottom-up-level-order-binary-tree-traversal?ref=gh

#include "HelperFuncs.h"
#include "TreeNode.h"
#include <iostream>
#include <queue>
#include <algorithm>

 using std::queue;
using std::vector;

class Solution {
public:

vector<int> bottomUpLevelOrder(TreeNode* root) {
    vector<int> res;

    vector<vector<int>> levels;

    if (root == nullptr) {
        return res;
    }
    queue<TreeNode*> q;

    q.push(root);
    while (!q.empty()) {
        int levelSize = q.size();
        vector<int> level;
        for (int i = 0; i < levelSize; ++i) {
            TreeNode* tempNode = q.front();
            q.pop();
            level.push_back(tempNode->data);

            if (tempNode->left) {
                q.push(tempNode->left);
            }
            if (tempNode->right) {
                q.push(tempNode->right);
            }
        }
        levels.push_back(move(level));
    }
    for (auto it = levels.rbegin(); it != levels.rend(); ++it) {
        res.insert(res.end(), it->begin(), it->end());
    }
    return res;
}
};
