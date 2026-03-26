// Case Toggle Permutations (Bit manipulation, Easy)
// https://firecode.io/problems/cpp/case-toggle-permutations?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <string>
#include <cctype>
#include <functional>

class Solution {
public:
   static void backtrack(const std::string s,int i,std::string current,std::vector<std::string>& result) {
    int n =s.size();
    if (i==s.size()) {
        result.push_back(current);
        return;
    }
    if (isdigit(s[i])) {
        current.push_back(s[i]);
        backtrack(s,i+1,current,result);
        current.pop_back();
    }
    else {
        current.push_back(tolower(s[i]));
        backtrack(s,i+1,current,result);
        current.pop_back();
        
        current.push_back(toupper(s[i]));
        backtrack(s,i+1,current,result);
        current.pop_back();
    }

}
   
   
  std::vector<std::string> letterCasePermutation(std::string s) {
  std::vector<std::string> result;
    std::string current;
    backtrack(s,0,current,result);
    return result;
  }
};
