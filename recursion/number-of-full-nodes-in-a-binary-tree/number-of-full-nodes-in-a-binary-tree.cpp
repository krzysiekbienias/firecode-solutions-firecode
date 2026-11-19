// Number of full nodes in a binary tree (Recursion, Easy)
// https://firecode.io/problems/cpp/number-of-full-nodes-in-a-binary-tree?ref=gh

#include "HelperFuncs.h"
#include "TreeNode.h"
#include <iostream>
#include <stack>

using namespace std;

class Solution {
public:
  int countFull(TreeNode *root) {
    int res=0;
    if(root==nullptr){
      return res;
    }
    stack<TreeNode*> st;
    st.push(root);
    while (!st.empty()){
      TreeNode* temp=st.top();
      st.pop();
      if(temp->left && temp->right){
        res++;
        
      }
      if (temp->left){
        st.push(temp->left);
      }
      if (temp->right){
        st.push(temp->right);
      }
    }
    return res;

  }
};
