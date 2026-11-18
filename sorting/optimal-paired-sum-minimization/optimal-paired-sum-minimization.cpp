// Optimal Paired Sum Minimization (Sorting, Easy)
// https://firecode.io/problems/cpp/optimal-paired-sum-minimization?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>
#include <climits>

class Solution {
public:
  int minPairSum(std::vector<int> &nums) {
    int maxSum=INT_MIN;
    std::sort(nums.begin(),nums.end());
    int low=0;
    int high=nums.size()-1;

    while (low<=high)
    {
        int localSum=nums[low]+nums[high];
        maxSum=std::max(localSum,maxSum);
        low++;
        high--;
    }
    return maxSum;
  }
};
