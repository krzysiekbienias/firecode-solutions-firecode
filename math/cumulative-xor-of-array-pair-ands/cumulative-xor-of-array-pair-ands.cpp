// Cumulative XOR of Array Pair ANDs (Math, Medium)
// https://firecode.io/problems/cpp/cumulative-xor-of-array-pair-ands?ref=gh

#include "HelperFuncs.h"
#include <vector>

class Solution {
public:
  int getXORSum(std::vector<int> &arr1, std::vector<int> &arr2) {
   std::vector<int> temp;
    int cumm=0;
    for (int i = 0; i < arr1.size(); ++i)
    {
        for (int j = 0; j < arr2.size(); ++j)
        {
            temp.push_back(arr1[i]&arr2[j]);
        }

    }
    for (int x:temp)
    {
        cumm^=x;
    }
    return cumm;
  }
};
