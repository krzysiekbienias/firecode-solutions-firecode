// Largest Contiguous Land Mass (Graph traversal, Easy)
// https://firecode.io/problems/cpp/largest-contiguous-land-mass?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>
#include <functional>

class Solution {
public:

  std::vector<std::pair<int,int>> directions={{-1,0},{0,-1},{0,1},{1,0}}; //U,L,R,D

  bool isWithinBounds(int r, int c,const std::vector<std::vector<int>>& matrix) {
    int rows=0;
    int cols=0;
    if (!matrix.empty()) {
        rows=(int)matrix.size();
        cols=(int)matrix[0].size();
    }
    if (r>=0 && r<rows && c>=0 && c<cols) {
        return true;
    }
    return false;
}

  int dfs(int r,int c,std::vector<std::vector<int>>& grid) {
    grid[r][c]=-1;
    int contiguousArea=1;
    for (const auto &[dr,dc]:directions) {
        int newRow=dr+r;
        int newCol=dc+c;
        if (isWithinBounds(newRow,newCol,grid) && grid[newRow][newCol]==1) {

            contiguousArea+=dfs(newRow,newCol,grid);
        }
    }
    return  contiguousArea;

}

  int maxAreaOfIsland(std::vector<std::vector<int>> &grid) {
    int maxArea=0;
    int rows=grid.size();
    int cols=grid[0].size();
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            if (grid[r][c]==1) {
                int localArea=dfs(r,c,grid);
                maxArea=std::max(maxArea,localArea);
            }
        }
    }
    return maxArea;
  }
};
