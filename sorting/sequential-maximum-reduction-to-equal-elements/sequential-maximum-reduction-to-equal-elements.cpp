// Sequential Maximum Reduction to Equal Elements (Sorting, Medium)
// https://firecode.io/problems/cpp/sequential-maximum-reduction-to-equal-elements?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

class Solution {
public:
  int reductionOperations(std::vector<int> &nums) {
    std::sort(nums.begin(),nums.end());
    int operations=0;
    int levels=0;
    int n=nums.size();
    for (int i=1;i<n;i++){
        if(nums[i-1]!=nums[i])
        {
            levels++;
        }
        operations+=levels;
    }
    return operations;
  }
};
