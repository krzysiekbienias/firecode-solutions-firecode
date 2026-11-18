// Optimal Column Flips for Uniform Rows (Hash map, Medium)
// https://firecode.io/problems/cpp/optimal-column-flips-for-uniform-rows?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
#include <string>

class Solution {
public:
  int maxEqualRowsAfterFlips(std::vector<std::vector<int>> &matrix) {
      int r=matrix.size();
    int c =matrix[0].size();
    std::unordered_map<std::string, int> patternMap;
    for (int i = 0; i < r; i++) {
        //key per row we need
        std::string rowPattern;
        for (int j = 0; j < c; j++) {
            if(matrix[i][0]==matrix[i][j]){
                rowPattern+="1";
            }
            else{
                rowPattern+="0";
            }
        }
        patternMap[rowPattern]++;
    }
    //find max element at um
    auto it = std::max_element(patternMap.begin(),patternMap.end(),[](const auto & a,const auto& b){
        return a.second<b.second;
    });
    return it->second;
  }
};
