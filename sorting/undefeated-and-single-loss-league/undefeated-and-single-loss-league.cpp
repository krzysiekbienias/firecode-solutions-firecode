// Undefeated and Single-Loss League (Sorting, Easy)
// https://firecode.io/problems/cpp/undefeated-and-single-loss-league?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
  std::vector<std::vector<int>> findWinners(std::vector<std::vector<int>> &matches) {
    unordered_map<int,int> um;
    //count nb of loss because it only matters
    for (const auto &match:matches){
      int loss=match[1];
      um[loss]++;
    }
    for (const auto &match:matches){
      int win=match[0];
      auto itWin=um.find(win);
      if(itWin == um.end()){
        um[win]=0;
      }
    }
    vector <int> onlyWinners={};
    vector <int> singleLoss={};

    for (const auto & [k,v]:um){
      if(v==0){
        onlyWinners.push_back(k);
      }
      if (v==1){
        singleLoss.push_back(k);
      }
    
    }
    sort(onlyWinners.begin(),onlyWinners.end());
    sort(singleLoss.begin(),singleLoss.end());
    return {onlyWinners,singleLoss};
  }
};
