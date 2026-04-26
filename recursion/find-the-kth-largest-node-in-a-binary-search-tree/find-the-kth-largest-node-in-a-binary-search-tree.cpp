// Find the kth largest node in a binary search tree (Recursion, Easy)
// https://firecode.io/problems/cpp/find-the-kth-largest-node-in-a-binary-search-tree?ref=gh

#include "HelperFuncs.h"
#include "TreeNode.h"
#include <iostream>

class Solution {
public:
   
   int helper(TreeNode* root,int k, int &counter) {
    if (root==nullptr) {
        return -1;
    }

    int rightResult=helper(root->right,k,counter);
    if (rightResult!=-1) {
        return rightResult;
    }
    //process current node
    counter++;
    if (counter==k) {
        return root->data;
    }
    return helper(root->left,k,counter);
}
   
  int kthLargest(TreeNode *root, int k) {
    int counter=0;
    return helper(root, k,counter);
  }

};
