// Balanced Two-City Flight Allocation (Greedy, Medium)
// https://firecode.io/problems/cpp/balanced-two-city-flight-allocation?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

class Solution {
public:
  int twoCitySchedCost(std::vector<std::vector<int>> &costs) {
    std::sort(costs.begin(),costs.end(),[](const std::vector<int>& a,const std::vector<int>& b )
    {
       return (a[0]-a[1]<b[0]-b[1]);
    });

    int n=costs.size()/2; //no denger becasue there is 2n elements in costs
    int total=0;
    for (int i = 0; i < n; ++i)
    {
        total+=costs[i][0]; //delegeted to A
    }
    for (int i = n; i < 2*n; ++i)
    {
        total+=costs[i][1]; //rest delegated to B
    }
    return total;
  }
};
