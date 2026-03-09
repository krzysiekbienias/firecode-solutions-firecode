// Backspace-Enhanced String Comparison (Simulation, Easy)
// https://firecode.io/problems/cpp/backspace-enhanced-string-comparison?ref=gh

#include "HelperFuncs.h"
#include <string>

class Solution {
public:
  bool backspaceCompare(std::string s, std::string t) {
    int i = s.size() - 1;
    int j = t.size() - 1;
    while (i >= 0 && j >= 0) {
        int skipS = 0;
        while (i >= 0) {
            if (s[i] == '#') {
                i--;
                skipS++;
            } else if (skipS > 0) {
                skipS--;
                i--;
            } else
                break;
        }
        int skipT = 0;
        while (j >= 0) {
            if (t[j] == '#') {
                j--;
                skipS++;
            } else if (skipS > 0) {
                skipS--;
                j--;
            } else
                break;
        }

        if (i >= 0 && j >= 0) {
            if (s[i] != t[j])
                return false;
            // one string is exhausted whereas another still valid

        } else if (i >= 0 || j >= 0)
            return false;
        i--;
        j--;
    }
    return true;
  }
};
