// Longest Unit Gap Subsequence (Sliding window, Easy)
// https://firecode.io/problems/cpp/longest-unit-gap-subsequence?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
  int findLHS(std::vector<int> &nums) {
    unordered_map<int,int> freq;
  //PHASE1
   for (int x:nums)
   {
      freq[x]++;
   }
   int maximum=0;
   //PHASE2
   for (const auto & [value,count]:freq)
   {
      auto it =freq.find(value+1);
      if (it!=freq.end())
      {
         maximum=std::max(maximum,count+it->second);
      }
   }
   return maximum;
  }
};
