// Counting Contiguous Binary Segments With Target Sum (Prefix sum, Medium)
// https://firecode.io/problems/cpp/counting-contiguous-binary-segments-with-target-sum?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <unordered_map>

class Solution {
public:
  int numSubarraysWithSum(std::vector<int> &nums, int goal) {
    int res=0;
    std::unordered_map<int,int> prefixSumFrequency;
    prefixSumFrequency[0]=1;
    int n=nums.size();
    int ps=0;
    for (int i = 0; i < n; ++i)
    {   ps+=nums[i];
        if (prefixSumFrequency.count(ps-goal))
        {
            res+=prefixSumFrequency[ps-goal];
        }

        prefixSumFrequency[ps]++;

    }
    return res;
  }
};
