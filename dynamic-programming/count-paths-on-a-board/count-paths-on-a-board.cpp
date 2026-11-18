// Count paths on a board (Dynamic programming, Easy)
// https://firecode.io/problems/cpp/count-paths-on-a-board?ref=gh

#include <vector>
#include <iostream>

class Solution {
public:
  long countPaths(int m, int n) {
    std::vector<std::vector<int>> dp(m,std::vector<int>(n,0));
    //base case
    for (int i=0;i<m;i++) dp[i][0]=1;
    for (int j=0;j<n;j++) dp[0][j]=1;
    //base case
    for (int i=1;i<m;++i){
        for (int j=1;j<n;j++){
            dp[i][j]=dp[i-1][j]+dp[i][j-1];
        }
    }
    return dp[m-1][n-1];
  }
};
