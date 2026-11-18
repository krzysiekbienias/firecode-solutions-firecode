// Minimal Fixable Subarray (Sorting, Medium)
// https://firecode.io/problems/cpp/minimal-fixable-subarray?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <climits>
#include <algorithm>

class Solution {
public:
  int findUnsortedSubarray(std::vector<int> &nums) {
    int n=nums.size();
    int left=0;
    int right=n-1;
    // move left until nums[i]<=nums[i+1]
    while (left<n-1 && nums[left]<=nums[left+1])
    {
        left++;
    }
    if (left ==n-1) return 0; //becasue it is already sorted
    while (right>0 && nums[right]>=nums[right-1])
    {
        right--;
    }
    
    int windowMin=nums[left];
    int windowMax=nums[right];
    for (int i = left; i <=right; ++i)
    {
        windowMin=std::min(windowMin,nums[i]);
        windowMax=std::max(windowMax,nums[i]);
    }
    //expand left if possible
    while (left>0 && nums[left-1]>windowMin)
    {
        left--;
    }
    while (right<n-1 && nums[right+1]<windowMax)
    {
        right++;
    }
    return right-left+1;
  }
};
