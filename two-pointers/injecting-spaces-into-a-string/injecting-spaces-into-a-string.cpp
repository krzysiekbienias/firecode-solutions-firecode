// Injecting Spaces into a String (Two pointers, Easy)
// https://firecode.io/problems/cpp/injecting-spaces-into-a-string?ref=gh

#include "HelperFuncs.h"
#include <string>
#include <vector>

class Solution {
public:
  std::string addSpaces(std::string s, std::vector<int> &spaces) {
    int i=0;
    int j=0;
    std:: string res="";

    while (i<s.size() ||  j<spaces.size())
    {
        if (spaces[j]==i)
        {
            res+=" ";
            j++;
        }
        res+=s[i];
        i++;
    }
    return res;
  }
};
