// Sparse Matrix Product Calculation (Matrix, Easy)
// https://firecode.io/problems/cpp/sparse-matrix-product-calculation?ref=gh

#include "HelperFuncs.h"
#include <vector>

class Solution {
public:
  std::vector<std::vector<int>> multiply(std::vector<std::vector<int>> &mat1, std::vector<std::vector<int>> &mat2) {
    int mA = 0;
    int mB = 0;
    int nA = 0;
    int nB = 0;
    if (!mat1.empty() && !mat2.empty()) {
        mA = mat1.size();
        mB = mat2.size();
        nA = mat1[0].size();
        nB = mat2[0].size();
    }
    if (nA != mB) {
        throw std::runtime_error("Incompatible matrix dimensions");
    }
    std::vector<std::vector<int> > C(mA, std::vector<int>(nB, 0));
    for (int i = 0; i < mA; ++i) {
        for (int k = 0; k < nA; ++k) {
            if (mat1[i][k] == 0) continue;
            for (int j = 0; j < nB; ++j) {
                if (mat2[k][j] == 0) continue;
                C[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }
    return C;
  }
};
