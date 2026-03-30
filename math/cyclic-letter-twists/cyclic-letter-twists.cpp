// Cyclic Letter Twists (Math, Easy)
// https://firecode.io/problems/cpp/cyclic-letter-twists?ref=gh

#include "HelperFuncs.h"
#include <string>
#include <vector>

class Solution {
public:
  std::string stringShift(std::string s, std::vector<std::vector<int>> &shift) {
      std::string res=s;
    int n=s.size();
    int amount=0;
    for (std::vector<int> item:shift)
    {
        int direction=item[0];
        int value=item[1]%n;
        if (direction==0){
            amount+=value;
        }
        else
        {
            amount-=value;
        }
        
    }
    amount =((amount%n)+n)%n; //normalize to [0,n)
    res=s.substr(amount)+s.substr(0,amount);
    return res;
  }
};
