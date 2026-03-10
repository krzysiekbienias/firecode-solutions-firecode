// Uncover the Absent Term in Arithmetic Series (Math, Easy)
// https://firecode.io/problems/cpp/uncover-the-absent-term-in-arithmetic-series?ref=gh

#include "HelperFuncs.h"
#include <vector>

class Solution {
public:
  int missingNumber(std::vector<int> &arr) {
    int n=arr.size();
    int diff=(arr.back()-arr.front())/n;
    
    for (int i=1;i<n;i++){
      int r=arr[i]-arr[i-1];
      if(r!=diff) return arr[i-1]+diff;
    }
    return arr[0];
  }
};
