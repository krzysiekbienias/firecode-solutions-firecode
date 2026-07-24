// Optimized Unique Substring Counter (String matching, Medium)
// https://firecode.io/problems/cpp/optimized-unique-substring-counter?ref=gh

#include "HelperFuncs.h"
#include <string>
#include <vector>
#include <unordered_set>

using namespace std;

class Solution {
public:
  int countDistinct(std::string str) {
    int n=str.size();
    vector<string> substrings;

    for (int i = 0; i < n; i++) {
        for (int j = i+1; j <=n; j++) {
            substrings.push_back(str.substr(i,j-i));
    }
  
  }
  std::unordered_set<string> us(substrings.begin(),substrings.end());
  return us.size();
  }
};
