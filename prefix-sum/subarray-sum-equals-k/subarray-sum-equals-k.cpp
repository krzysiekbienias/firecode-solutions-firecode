// Subarray Sum Equals K (Prefix sum, Medium)
// https://firecode.io/problems/cpp/subarray-sum-equals-k?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <unordered_map>

class Solution {
public:
  int subarraySum(std::vector<int> &nums, int k) {
    std::unordered_map<int,int> freq;
    freq[0]=1; //key trick !
    int prefixSum=0;
    int count=0;
    for (int num:nums)
    {
        prefixSum+=num;
        //how many times we found prefixSum-k becasue then =prevPrefixSum+prefixSum=k
        if (freq.find(prefixSum-k)!=freq.end())
        {
            count+=freq[prefixSum-k];
        }
        freq[prefixSum]++;
    }
    return count;
  }
};
