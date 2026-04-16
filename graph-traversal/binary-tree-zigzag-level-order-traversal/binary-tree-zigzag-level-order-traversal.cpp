// Binary Tree Zigzag Level Order Traversal (Graph traversal, Medium)
// https://firecode.io/problems/cpp/binary-tree-zigzag-level-order-traversal?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <queue>
#include "TreeNode.h"

using namespace std;

class Solution {
public:
  std::vector<std::vector<int>> zigzagLevelOrder(TreeNode* root) {
    std::vector<std::vector<int>> res;
    if (root==nullptr) {
        return res;
    }
    std::queue<TreeNode*> q;
    q.push(root);
    bool fromLeftToRight=true;
    while (!q.empty()) {
        std::deque<int> level;
        int levelSize=q.size();
        for (int i = 0; i < levelSize; ++i) {
            TreeNode* temp=q.front();
            q.pop();
            if (fromLeftToRight) {
                level.push_back(temp->data);
            }
            else {
                level.push_front(temp->data);
            }
            if (temp->left) {
                q.push(temp->left);
            }
            if (temp->right) {
                q.push(temp->right);
            }
        }
        fromLeftToRight=!fromLeftToRight;
        res.emplace_back(level.begin(),level.end());
    }
    return res;
  }
};
