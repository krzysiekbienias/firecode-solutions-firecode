// Unique Subarray Maximum Score (Sliding window, Medium)
// https://firecode.io/problems/cpp/unique-subarray-maximum-score?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <climits>

class Solution {
public:
  int maximumUniqueSubarray(std::vector<int> &nums) {
    int left=0;
    int right=0;
    int currentSum=0;
    int globalMax=INT_MIN;
    std::unordered_map<int,int> countingMap;
    while (right<nums.size())
    {
        countingMap[nums[right]]++;
        currentSum+=nums[right];
        while (countingMap[nums[right]]>1)
        {
            countingMap[nums[left]]--;
            currentSum-=nums[left];
            left++;
        }
        globalMax=std::max(globalMax,currentSum);
        right++;

    }
    return globalMax;
  }
};
