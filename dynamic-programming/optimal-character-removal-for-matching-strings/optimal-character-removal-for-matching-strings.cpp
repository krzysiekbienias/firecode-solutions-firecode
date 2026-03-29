// Optimal Character Removal for Matching Strings (Dynamic programming, Medium)
// https://firecode.io/problems/cpp/optimal-character-removal-for-matching-strings?ref=gh

#include "HelperFuncs.h"
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
   
   int longestCommonSubsequence(std::string A,std::string B) {
    int rows=A.size()+1;
    int cols=B.size()+1;

    std::vector<vector<int>> dp(rows,vector(cols,0));

    for (int i =1;i<rows;++i) {
        for (int j=1;j<cols;++j) {
            if (A[i-1]==B[j-1]) {
                dp[i][j]=1+dp[i-1][j-1];
            }
            else {
                dp[i][j]=std::max(dp[i-1][j],dp[i][j-1]);
            }
        }
    }
    return dp[rows-1][cols-1];
}
   
  int minDistance(std::string word1, std::string word2) {
    int lcs=longestCommonSubsequence(word1,word2);
    return word1.size()+word2.size()-2*lcs;
  }
};
