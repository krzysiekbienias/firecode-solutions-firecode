// Max Reachable Consecutive Sums (Greedy, Medium)
// https://firecode.io/problems/cpp/max-reachable-consecutive-sums?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

class Solution {
public:
  int getMaximumConsecutive(std::vector<int> &coins) {
    if (coins.empty()){
      return 1;
    }

    std::sort(coins.begin(),coins.end());
    int current_change=0;
    for (auto coin :coins){

      if(current_change+1>=coin){
        //[0,R]->[c,R+c] intervals overlaps
        current_change+=coin;
      }
      else{
        return current_change+1;
      }
    }
    return current_change+1;
  }
};
