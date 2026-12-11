// Consecutive Rising Digits (Simulation, Easy)
// https://firecode.io/problems/cpp/consecutive-rising-digits?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <string>

class Solution {
public:
  std::vector<int> sequentialDigits(int low, int high) {
    std::vector<int> res;
    int lowSize=std::to_string(low).size();
    int highSize=std::to_string(high).size();
    //how to count how many digits we have we convert them on string
    for (int length = lowSize;length <= highSize;++length)
    {
        for (int i = 1; i <=10-length; ++i)
        {   int num=0;
            for (int j = 0; j < length; ++j)
            {
                num=num*10+(i+j);
            }
            if (num>=low && num <=high)
            {
                res.push_back(num);
            }
        }
    }
    return res;
  }
  
};
