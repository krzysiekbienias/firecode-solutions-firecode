// Longest Held Key (String, Easy)
// https://firecode.io/problems/cpp/longest-held-key?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <string>

class Solution {
public:
  char slowestKey(std::vector<int> &releaseTimes, std::string keysPressed) {
    int n=releaseTimes.size();
    int maxDuration=releaseTimes[0];
    int maxDurationIdx=0;
    int localDuration=0;
    for (int i = 1; i < n; ++i)
    {
        localDuration=releaseTimes[i]-releaseTimes[i-1];
        if (localDuration>maxDuration)
        {
            maxDuration=localDuration;
            maxDurationIdx=i;
        }
        else if (localDuration==maxDuration && keysPressed[i]>keysPressed[maxDurationIdx]){
        
            maxDurationIdx=i;
        }
        
    }
    return keysPressed[maxDurationIdx];
  }
};
