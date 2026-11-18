// Number of Islands (Recursion, Medium)
// https://firecode.io/problems/cpp/number-of-islands?ref=gh

#include <iostream>
#include <vector>

class Solution {
public:

  bool isWithinBounds(int r, int c, const std::vector<std::vector<int>>& matrix){
    int nbRows=0;
    int nbCols=0;
    if (!matrix.empty()) {
        nbRows=(int)matrix.size();
        nbCols=(int)matrix[0].size();
    }
    if (r>=0 && r<nbRows && c>=0 &&c<nbCols) {
        return true;
    }
    return false;
}

void dfs(int r, int c, std::vector<std::vector<int>>& matrix){
      matrix[r][c]=-1;//visited
      std::vector<std::pair<int, int>> directions={{-1,0},{1,0},{0,-1},{0,1}};
      for (auto & [dr,dc]:directions){
          int newRow=r+dr;
          int newCol=c+dc;
          if (isWithinBounds(newRow, newCol, matrix) && matrix[newRow][newCol]==1) {
              dfs(newRow, newCol, matrix);
          }
      }
  }

  

  int countIslands(std::vector<std::vector<int>> &grid) {
    int count =0;
    for (int r=0;r<grid.size();++r){
        for(int c=0;c<grid[0].size();++c){
            if (grid[r][c]==1){
                dfs(r,c,grid);
                count++;
            }
        }
    }  
    return count;
  }
};
