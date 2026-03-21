// Count Connected City Clusters (Graph traversal, Easy)
// https://firecode.io/problems/cpp/count-connected-city-clusters?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <functional>

using namespace std;

class Solution {
public:
   
  void dfs(int city,const std::vector<std::vector<int>> &isConnected,vector<bool> &visited) {
    visited[city]=true;
    for (int nextCity = 0; nextCity < isConnected.size(); ++nextCity) {
        if (isConnected[city][nextCity]==1&& !visited[nextCity]) {
            dfs(nextCity,isConnected,visited);
        }
    }

}
   
  int findCircleNum(std::vector<std::vector<int>> &isConnected) {
    int nbOfCities=isConnected.size();
    vector<bool> visited(nbOfCities,false);
    int res=0;
    for (int city = 0; city < nbOfCities; ++city) {
        if (!visited[city]) {
            dfs(city,isConnected,visited);
            ++res;
        }
    }
    return res;
  }
};
