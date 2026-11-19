// Stable Array Partitioning Around Pivot (Two pointers, Easy)
// https://firecode.io/problems/cpp/stable-array-partitioning-around-pivot?ref=gh

#include "HelperFuncs.h"
#include <vector>

using namespace std;

class Solution {
public:
  std::vector<int> pivotArray(std::vector<int> &nums, int pivot) {
    vector<int> lessBox;
    vector<int> pivotBox;
    vector<int> greaterBox;
    for ( int x:nums) {
        if (x<pivot) {
            lessBox.push_back(x);

        }
        else if (x==pivot) {
            pivotBox.push_back(x);
        }
        else {
            greaterBox.push_back(x);
        }

    }
    vector<int> res;
    res.insert(res.end(),lessBox.begin(),lessBox.end());
    res.insert(res.end(),pivotBox.begin(),pivotBox.end());
    res.insert(res.end(),greaterBox.begin(),greaterBox.end());
    return res;
  }
};
