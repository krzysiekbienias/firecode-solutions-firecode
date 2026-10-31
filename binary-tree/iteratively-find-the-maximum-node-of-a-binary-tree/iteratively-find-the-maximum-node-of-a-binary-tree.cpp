// Iteratively find the maximum node of a binary tree (Binary tree, Easy)
// https://firecode.io/problems/cpp/iteratively-find-the-maximum-node-of-a-binary-tree?ref=gh

#include "HelperFuncs.h"
#include "TreeNode.h"
#include <iostream>
#include <queue>
#include <stack>
#include <climits>

class Solution {
public:
  int maxData(TreeNode *root) {
      if (root==nullptr){
        return -1;
      }
      int best=root->data;

      std::queue<TreeNode*> q;
      q.push(root);
      while(!q.empty()){
        TreeNode* currNode=q.front();
        q.pop();
        best=std::max(best,currNode->data);
        if(currNode->left){
          q.push(currNode->left);
        }
        if(currNode->right){
          q.push(currNode->right);
        }
      }
      return best;
    

  }
};
