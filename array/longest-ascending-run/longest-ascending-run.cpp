// Longest Ascending Run (Array, Easy)
// https://firecode.io/problems/cpp/longest-ascending-run?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

class Solution {
public:
  int findLengthOfLCIS(std::vector<int> &nums) {
    if (nums.size()==0) return 0;
    int maxLen = 1;
    int l = 0;
    int n = nums.size();
    for (int r = 1; r < n; r++) {
        if (nums[r] - nums[r - 1] > 0) {
            int localLen = r - l + 1;
            maxLen = std::max(localLen, maxLen);
        }
        else {
            l = r;
        }
    }
    return maxLen;
  }
};
