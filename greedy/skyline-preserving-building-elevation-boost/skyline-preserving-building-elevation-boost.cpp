// Skyline-Preserving Building Elevation Boost (Greedy, Easy)
// https://firecode.io/problems/cpp/skyline-preserving-building-elevation-boost?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

class Solution {
public:
  int maxIncreaseKeepingSkyline(std::vector<std::vector<int>> &grid) {
        int n = grid.size();
        std::vector<int> max_per_row(n, 0);
        std::vector<int> max_per_column(n, 0);
        int res = 0;
        for (int r = 0; r < n; r++) {
            for (int c = 0; c < n; c++) {
                max_per_row[r] = std::max(max_per_row[r], grid[r][c]);
                max_per_column[c] = std::max(max_per_column[c], grid[r][c]);
            }
        }
        for (int r = 0; r < n; r++) {
            for (int c = 0; c < n; c++) {
                res += std::min(max_per_row[r], max_per_column[c]) - grid[r][c];
            }
        }
        return res;
  }
};
