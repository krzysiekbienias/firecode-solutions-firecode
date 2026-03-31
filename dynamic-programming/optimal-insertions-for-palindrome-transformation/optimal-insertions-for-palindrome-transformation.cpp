// Optimal Insertions for Palindrome Transformation (Dynamic programming, Medium)
// https://firecode.io/problems/cpp/optimal-insertions-for-palindrome-transformation?ref=gh

#include "HelperFuncs.h"
#include <string>
#include <vector>
#include <algorithm>

class Solution {
public:
   
   int longestPalindromeSubseq(std::string s)
{   int n=s.size();
    std::vector<std::vector<int>> dp(n,std::vector<int>(n,0));
    //base case
    for (int i = 0; i < n; ++i)
    {
        {
            dp[i][i]=1;
        }
    }
    for (int gap = 1; gap < n; ++gap)
    {
        for (int i = 0; i + gap< n; ++i)
        {
            int j=i+gap;
            if (s[i]==s[j])
            {
                dp[i][j]=dp[i+1][j-1]+2;
            }
            else
            {
                dp[i][j]=std::max(dp[i][j-1],dp[i+1][j]);
            }

        }
    }
    return dp[0][n-1];
}
   
  int minInsertions(std::string s) {
     int lcp=longestPalindromeSubseq(s);
    int n=s.size();
    return n-lcp;
  }
};
