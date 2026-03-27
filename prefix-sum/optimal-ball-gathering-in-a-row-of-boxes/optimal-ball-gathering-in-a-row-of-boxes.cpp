// Optimal Ball Gathering in a Row of Boxes (Prefix sum, Easy)
// https://firecode.io/problems/cpp/optimal-ball-gathering-in-a-row-of-boxes?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <string>

class Solution {
public:
  std::vector<int> minOperations(std::string boxes) {
    int n=boxes.size();
    std::vector<int> results(n);

    //from left-->right
    int balls=0;
    int moves=0;
    for (int i = 0; i < n; ++i)
    {   results[i]+=moves;
        if (boxes[i]=='1')
        {
            balls++;    
        }
        moves+=balls;
    }
    
    //reset 
    balls=0;
    moves=0;
    //right -->left
    for (int i = n-1; i >=0 ; --i)
    {
        results[i]+=moves;
        if (boxes[i]=='1')
        {
            balls++;
        }
        moves+=balls;
    }
    return results;

  }
};
