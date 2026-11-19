// Optimal Element Pairing for Minimum Product Sum (Sorting, Easy)
// https://firecode.io/problems/cpp/optimal-element-pairing-for-minimum-product-sum?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

class Solution {
public:
  int minProductSum(std::vector<int> &nums1, std::vector<int> &nums2) {
    std::sort(nums1.begin(),nums1.end());
    std::sort(nums2.rbegin(),nums2.rend());
    int sum=0;
    for (int i = 0; i < nums1.size(); ++i)
    {
        sum+=nums1[i]*nums2[i];
    }
    return sum;
  }
};
