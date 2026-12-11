// Fastest Route to Food (Graph traversal, Easy)
// https://firecode.io/problems/cpp/fastest-route-to-food?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <queue>
#include <tuple>

class Solution {
public:

  std::vector<std::pair<int, int>> directions = {{-1, 0}, {0, -1}, {0, 1}, {1, 0}};  // U,L,R,D

  bool isWithinBounds(int r, int c, const std::vector<std::vector<char>>& matrix){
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

  int getFood(std::vector<std::vector<char>> &grid) {
     std::pair<int, int> startPoint = {-1, -1};
    int r = grid.size();
    int c = grid[0].size();
    for (int i = 0; i < r; ++i) {
        for (int j = 0; j < c; ++j) {
            if (grid[i][j] == '*') {
                startPoint = {i, j};
                break;
            }
        }
        if (startPoint.first != -1) {
            break;
        }
    }
    std::queue<std::pair<int, int>> q;
    q.push(startPoint);
    grid[startPoint.first][startPoint.second] = 'X';  // mark visited
    int steps = 0;
    while (!q.empty()) {
        int levelSize = q.size();
        for (int i = 0; i < levelSize; ++i) {
            auto [row, col] = q.front();
            int debugRow=row;
            int debugCol=col;
            q.pop();
            if (grid[row][col] == '#') {
                return steps;
            }
            for (const auto& [dr, dc] : directions) {
                int newRow = row + dr;
                int newCol = col + dc;
                if (isWithinBounds(newRow, newCol, grid) && grid[newRow][newCol] != 'X') {
                    if (grid[newRow][newCol] == '#') {
                        return steps+1;
                    }
                    if (grid[newRow][newCol] == 'O') {
                        q.push({newRow, newCol});
                        grid[newRow][newCol] = 'X';  // mark visited
                    }
                }
            }
        }
        steps++;
    }

    return -1;
  }
};
