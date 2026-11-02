// K-Element Removals for Minimal Distinct Values (Greedy, Easy)
// https://firecode.io/problems/cpp/k-element-removals-for-minimal-distinct-values?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <queue>

class Solution {
public:
  int findLeastNumOfUniqueInts(std::vector<int> &arr, int k) {
    std::unordered_map<int,int> um;
    std::priority_queue<int,std::vector<int>,std::greater<int>> minheap;
    for (int x: arr)
    {
        um[x]++;
    }

    for (const auto &[k,v]:um )
    {
        minheap.push(v);
    }
    while (!minheap.empty()&& k>=minheap.top())
    {   
        k-=minheap.top();
        minheap.pop();
    }

    return minheap.size();
  }
};
