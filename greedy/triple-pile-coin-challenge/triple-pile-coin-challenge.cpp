// Triple Pile Coin Challenge (Greedy, Easy)
// https://firecode.io/problems/cpp/triple-pile-coin-challenge?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

class Solution {
public:
  int maxCoins(std::vector<int> &piles) {
    int res=0;
    int n=piles.size()/3;
    sort(piles.rbegin(),piles.rend());
    for (int i=1,k=0;k<n;i+=2,++k){
      res+=piles[i];
    }
    return res;

  }
};
