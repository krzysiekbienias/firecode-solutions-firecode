// Select-K Combinations from Range (Backtracking, Medium)
// https://firecode.io/problems/cpp/select-k-combinations-from-range?ref=gh

#include "HelperFuncs.h"
#include <vector>

class Solution {
public:
   
   void backtrack(int n, int k,int start,std::vector<int>& candidate, std::vector<std::vector<int>>& res) {
    if (candidate.size()==k) {
        res.push_back(candidate);
        return;
    }
    for (int value = start; value <=n; ++value) {
        candidate.push_back(value);
        backtrack(n,k,value+1,candidate,res);
        candidate.pop_back();
    }

}
   
   
  std::vector<std::vector<int>> combine(int n, int k) {
    std::vector<std::vector<int>> res;
    std::vector<int> candidate;
    backtrack(n,k,1,candidate,res);
    return res;
  }

};
