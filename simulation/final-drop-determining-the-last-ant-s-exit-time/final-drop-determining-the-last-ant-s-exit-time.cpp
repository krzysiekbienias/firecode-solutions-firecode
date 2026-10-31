// Final Drop: Determining the Last Ant's Exit Time (Simulation, Easy)
// https://firecode.io/problems/cpp/final-drop-determining-the-last-ant-s-exit-time?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

class Solution {
public:
  int getLastMoment(int n, std::vector<int> &left, std::vector<int> &right) {
    int res=0;
    for (int p : left){
      res=std::max(res,p);
    }
    for (int p:right){
      res=std::max(res,n-p);
    }
    return res;
  }
};
