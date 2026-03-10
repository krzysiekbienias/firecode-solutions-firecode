// Simple stock trading backtesting (Simulation, Easy)
// https://firecode.io/problems/cpp/simple-stock-trading-backtesting?ref=gh

#include <iostream>
#include <vector>
#include <algorithm>

class Solution {
public:
  int maxProfit(std::vector<int> &closingPrices) {
    int maxProfit=0;
    int n=closingPrices.size();
    
    for (int i=1;i<n;i++){
      int diff=closingPrices[i]-closingPrices[i-1];
      if(diff>0){
        maxProfit+=diff;
      }
    }
    return maxProfit;
  }
};
