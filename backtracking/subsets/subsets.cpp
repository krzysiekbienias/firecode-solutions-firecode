// Subsets (Backtracking, Medium)
// https://firecode.io/problems/cpp/subsets?ref=gh

#include "HelperFuncs.h"
#include <vector>

using namespace std;

class Solution {
public:
  std::vector<std::vector<int>> subsets(std::vector<int> &nums) {
    std::vector<vector<int>> allSubsets;
  int n=nums.size();
  for (int mask = 0; mask < 1<<n; ++mask)
  { std::vector<int> subset;
   for (int i = 0; i < n; ++i)
   {
    if (mask & (1<<i))
    {
     subset.push_back(nums[i]);     
    }
   }
   allSubsets.push_back(std::move(subset));
  }
  return allSubsets;
  }
};
