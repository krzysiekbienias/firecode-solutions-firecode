// Lexicographical Vowel Sequence Counter (Dynamic programming, Easy)
// https://firecode.io/problems/cpp/lexicographical-vowel-sequence-counter?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <functional>
#include <numeric>

using std::vector;

class Solution {
public:
  int countVowelStrings(int n) {
    vector<vector<int>> dp(n,vector<int>(5,0));
    //base case
    for (int i = 0; i < 5; ++i)
    {
        dp[0][i]=1;
    }
    for (int i = 1; i < n; ++i)
    {
        dp[i][0]=dp[i-1][0];
        dp[i][1]=dp[i][0]+dp[i-1][1];
        dp[i][2]=dp[i][1]+dp[i-1][2];
        dp[i][3]=dp[i][2]+dp[i-1][3];
        dp[i][4]=dp[i][3]+dp[i-1][4];
    }
    int res=accumulate(dp[n-1].begin(),dp[n-1].end(),0);
    return res;
  }
};
