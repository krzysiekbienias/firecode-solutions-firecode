// Longest Interval with Tiring Day Advantage (Prefix sum, Hard)
// https://firecode.io/problems/cpp/longest-interval-with-tiring-day-advantage?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <stack>

class Solution {
public:
  int longestWPI(std::vector<int> &hours) {
    int n= hours.size();
    std::vector<int> converted(n+1,0);

    for (int i = 0; i < n; ++i)
    {
        if (hours[i]>8)
        {
        converted[i]=1;
        }
        else
        {
            converted[i]=-1;
        }
    }
    std::vector<int> pref(n+1,0);
    for (int k = 0; k < n; ++k)
    {
        pref[k+1]=pref[k]+converted[k];
    }
    int maxDist=0;
    for (int i = 1 ; i <=n; ++i)
    {
        for (int j =0; j < i; ++j)
        {
            if (pref[i]>pref[j])
            {
                maxDist=std::max(maxDist,i-j);
            }
        }
    }
    return maxDist;
  }
};
