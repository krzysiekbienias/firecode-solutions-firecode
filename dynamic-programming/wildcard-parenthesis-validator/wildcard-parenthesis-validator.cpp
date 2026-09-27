// Wildcard Parenthesis Validator (Dynamic programming, Medium)
// https://firecode.io/problems/cpp/wildcard-parenthesis-validator?ref=gh

#include "HelperFuncs.h"
#include <string>

class Solution {
public:
  bool checkValidString(std::string str) {
        int low=0; //the smallest possible number of unmatched
    int high=0; //the largest possible number of unmatched
     for (char ch:str)
     {
         if (ch=='(')
         {
             low++;
             high++;
         }
         else if (ch==')')
         {
             low--;
             high--;
             if (high<0) return false;
         }
         else
         {
             low--;
             high++;
         }
    if (high<0) return false;
    low=std::max(0,low);
     }
    
    return low==0;
  }
};
