// Palindromic Substrings (Two pointers, Medium)
// https://firecode.io/problems/cpp/palindromic-substrings?ref=gh

#include "HelperFuncs.h"
#include <string>

class Solution {
public:
  int countSubstrings(std::string s) {
    int n = s.size();
    int count=0;

    auto expand = [&](int left, int right) {
        while (left >= 0 && right < n && s[left] == s[right]) {
            count++;
            left--;
            right++;
        }
    };

    for (int i = 0; i < n; ++i) {
        expand(i, i);       // odd
        expand(i, i + 1);   // even
    }

    return count;
  }
};
