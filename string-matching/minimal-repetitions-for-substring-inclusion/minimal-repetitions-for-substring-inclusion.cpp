// Minimal Repetitions for Substring Inclusion (String matching, Medium)
// https://firecode.io/problems/cpp/minimal-repetitions-for-substring-inclusion?ref=gh

#include "HelperFuncs.h"
#include <string>

class Solution {
public:
  int repeatedStringMatch(std::string a, std::string b) {
    int m=a.size();//pattern
    int n=b.size();
    int k = (n+m-1)/m; // equivalent ceil(n/m)
    std::string temp;
    for (int i = 0; i <k; ++i)
    {
        temp+=a;
        if (temp.find(b)!=std::string::npos)
        {
            return i+1;
        }
    }
    temp+=a;
    if (temp.find(b)!=std::string::npos)
    {
        return k+1;
    }
    return -1;
}
};
