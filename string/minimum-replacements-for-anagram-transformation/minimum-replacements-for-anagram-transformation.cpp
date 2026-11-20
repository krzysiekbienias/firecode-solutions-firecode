// Minimum Replacements for Anagram Transformation (String, Easy)
// https://firecode.io/problems/cpp/minimum-replacements-for-anagram-transformation?ref=gh

#include "HelperFuncs.h"
#include <string>

using namespace std;
class Solution {
public:
  int minSteps(std::string s, std::string t) {
    int res=0;
    vector<int> vec(26,0);
    for (char x:s)
    {
        int alphIdx=x-'a';
        vec[alphIdx]++;
    }

    for (char x:t)
    {
        int alphIdx=x-'a';
        vec[alphIdx]--;
    }

    for (int x:vec)
    {
        if (x>0) res+=x;
    }
    return res;
  }
};
