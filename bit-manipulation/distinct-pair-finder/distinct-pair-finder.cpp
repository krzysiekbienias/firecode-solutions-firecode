// Distinct Pair Finder (Bit manipulation, Medium)
// https://firecode.io/problems/cpp/distinct-pair-finder?ref=gh

#include "HelperFuncs.h"
#include <vector>

class Solution {
public:
  std::vector<int> singleNumber(std::vector<int> &nums) {
   int xorAB=0;
    
    for (int num:nums)
    {
        xorAB^=num;
    }
    int mask=xorAB&(-xorAB);
    int a=0;
    int b=0;
    for (int num:nums)
    {
        if ((num&mask)!=0)
        {
            a^=num;
        }
        else
        {
            b^=num;
        }
    }
    return {a,b};
  }
};
