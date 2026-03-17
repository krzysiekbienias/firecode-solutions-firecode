// Balancing a's and b's with Minimal Deletions (Dynamic programming, Medium)
// https://firecode.io/problems/cpp/balancing-a-s-and-b-s-with-minimal-deletions?ref=gh

#include "HelperFuncs.h"
#include <string>
#include <algorithm>

class Solution {
public:
  int minimumDeletions(std::string s) {
    int countB=0;
    int deletions=0;
    for (int i = 0; i < s.size(); ++i)
    {
        if (s[i]=='b')
        {
            countB++;

        }
        else
        {   if (countB>0)
            deletions=std::min(deletions+1,countB);
        }
    }
    return deletions;
  }
};
