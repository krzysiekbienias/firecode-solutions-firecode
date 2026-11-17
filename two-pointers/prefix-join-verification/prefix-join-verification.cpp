// Prefix Join Verification (Two pointers, Easy)
// https://firecode.io/problems/cpp/prefix-join-verification?ref=gh

#include "HelperFuncs.h"
#include <string>
#include <vector>

class Solution {
public:
  bool isPrefixString(std::string s, std::vector<std::string> &words) {
      int pos=0;
      for (std::string word:words){
        int l=word.size();
        if(pos+l>s.size() || s.compare(pos,l,word)!=0){
          return false;
        }
        pos=pos+l;
        if(pos==s.size()){
          return true;
        }

      }
      return false;
  }
};
