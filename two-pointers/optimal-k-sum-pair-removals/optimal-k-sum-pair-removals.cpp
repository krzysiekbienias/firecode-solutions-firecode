// Optimal k-Sum Pair Removals (Two pointers, Easy)
// https://firecode.io/problems/cpp/optimal-k-sum-pair-removals?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

class Solution {
public:
  int maxOperations(std::vector<int>& nums, int k) {
    int l=0;
    int r=nums.size()-1;
    int res=0;
    
    std::sort(nums.begin(),nums.end());
    while (l<r)
    {   int tempSum=nums[l]+nums[r];
        if (tempSum==k)
        {
            res++;
            l++;
            r--;
        }
        else if (tempSum<k)
        {
            l++;
        }
        else
        {
            r--;
        }
    }
    return res;
  }
};
