// Ordered String Concatenation Pair Count (Hash map, Easy)
// https://firecode.io/problems/cpp/ordered-string-concatenation-pair-count?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <string>
#include <unordered_map>

class Solution {
public:
  int numOfPairs(std::vector<std::string> &nums, std::string target) {
    int res = 0;
    std::unordered_map<std::string, int> um;
    for (const std::string s : nums) {
        um[s]++;
    }

    // split of target
    for (int k = 1; k < target.size(); k++) {
        std::string prefix = target.substr(0, k);
        std::string suffix = target.substr(k);
        if (suffix!=prefix)
            {
                res+=um[prefix]*um[suffix];
            }
            else
            {
                res+=um[prefix]*(um[prefix]-1);
            }

    }
    return res;
  }
};
