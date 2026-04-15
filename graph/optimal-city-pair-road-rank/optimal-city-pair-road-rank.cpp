// Optimal City Pair Road Rank (Graph, Easy)
// https://firecode.io/problems/cpp/optimal-city-pair-road-rank?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
  int maximalNetworkRank(int n, std::vector<std::vector<int>> &roads) {
    vector<vector<int>> graph(n);
    vector<vector<bool>> connectedMatrix(n,vector<bool>(n,false));
    for (const auto & item:roads)
    {
        int from = item[0];
        int to = item[1];
        graph[from].push_back(to);
        graph[to].push_back(from);
        connectedMatrix[from][to]=true;
        connectedMatrix[to][from]=true;
    }
    int bestRank=0;
    for (int i = 0; i < n; ++i)
    {
        for (int j = i+1; j < n; ++j)
        {
            int currentRank=graph[i].size()+graph[j].size();
            if (connectedMatrix[i][j])
            {
                currentRank--;
            }
            bestRank=std::max(currentRank,bestRank);
        }

    }
    return bestRank;
  }
};
