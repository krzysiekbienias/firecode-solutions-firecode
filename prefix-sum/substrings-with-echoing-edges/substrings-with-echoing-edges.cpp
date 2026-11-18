// Substrings with Echoing Edges (Prefix sum, Easy)
// https://firecode.io/problems/cpp/substrings-with-echoing-edges?ref=gh

#include "HelperFuncs.h"
#include <string>

class Solution {
public:
  long long numberOfSubstrings(std::string s) {
    long long res=0;
    std::vector<int>vec(26,0);
    for (char ch:s){
      int idx=ch-'a';
      vec[idx]++;
      res+=vec[idx];
    }
    return res;
  }
};
