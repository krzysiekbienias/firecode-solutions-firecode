// Alternating Positive-Negative Sequence (Simulation, Easy)
// https://firecode.io/problems/cpp/alternating-positive-negative-sequence?ref=gh

#include "HelperFuncs.h"
#include <vector>

class Solution {
public:
  std::vector<int> rearrangeArray(std::vector<int> &nums) {
     std::vector<int> positive;
     std::vector<int> negative;

    std::vector<int> res;
    
    for (int i=0;i<nums.size();++i)
    {
        if (nums[i]<0)
        {
            negative.push_back(nums[i]);
        }
       else if (nums[i]>0)
        {
            positive.push_back(nums[i]);
        }
        
    }
    for (int j=0;j<positive.size();j++)
    {
        res.push_back(positive[j]);
        res.push_back(negative[j]);
    }
    return res;

  }
};
