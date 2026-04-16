// Identify Elements Repeating Twice in Array (Array, Medium)
// https://firecode.io/problems/cpp/identify-elements-repeating-twice-in-array?ref=gh

#include "HelperFuncs.h"
#include <vector>

class Solution {
public:
  std::vector<int> findDuplicates(std::vector<int> &nums) {
    int n=nums.size();
    std::vector<int> res;
    int idx=0;
    for (int i = 0; i <n ; ++i)
    {
        idx=abs(nums[i])-1;
        if (nums[idx]>=0)
        {
            nums[idx]=-nums[idx];
        }
        else
        {
            res.push_back(abs(nums[i]));
        }
    }
    return res;
  }
};
