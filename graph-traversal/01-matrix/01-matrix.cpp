// 01 Matrix (Graph traversal, Medium)
// https://firecode.io/problems/cpp/01-matrix?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <queue>
#include <climits>

class Solution {
public:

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
   
  std::vector<std::pair<int,int>> directions={{-1,0},{0,-1},{0,1},{1,0}};

  std::vector<std::vector<int>> updateMatrix(std::vector<std::vector<int>> &mat) {
    int r=mat.size();
    int c=mat[0].size();
    std::queue<std::pair<int,int>> q;
    //pre preparing container fo find distance
    for (int i = 0; i < r; ++i) {
        for (int j = 0; j < c; ++j) {
            if (mat[i][j]==0) {
                q.push({i,j});
            }
            else {
                mat[i][j]=-1;
            }
        }
    }
    while (!q.empty()) {
        auto [row,col] =q.front(); //queue from begining
        int debugRow=row;
        int debugCol=col;
        q.pop();
        for (const auto & [dr,dc]:directions) {
            int newRow=row+dr;
            int newCol=col+dc;
            if ( isWithinBounds(newRow,newCol,mat) && mat[newRow][newCol]==-1) {
                mat[newRow][newCol]=mat[row][col]+1;
                q.push({newRow,newCol});

            }
        }

    }
    return mat;
  }
};
