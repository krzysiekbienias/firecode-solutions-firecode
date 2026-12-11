// Number of half nodes in a binary tree (Recursion, Easy)
// https://firecode.io/problems/cpp/number-of-half-nodes-in-a-binary-tree?ref=gh

#include "HelperFuncs.h"
#include "TreeNode.h"
#include <iostream>
#include <stack>

class Solution {
public:
  int countHalf(TreeNode *root) {
    int res =0; 
    if (root == nullptr) {
        return res;
    }
    std::stack<TreeNode*> st;
    st.push(root);
    while (!st.empty()) {
        TreeNode* tempTree =st.top();
        st.pop();
        if ((tempTree->right && !tempTree->left)||(!tempTree->right && tempTree->left)) {
            res++;
        }
        
        if (tempTree->right) {
            st.push(tempTree->right);
        }
        if (tempTree->left) {
            st.push(tempTree->left);
        }
        
    
    }
    return res;
  }
  
};
