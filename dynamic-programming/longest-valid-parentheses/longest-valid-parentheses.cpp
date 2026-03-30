// Longest Valid Parentheses (Dynamic programming, Hard)
// https://firecode.io/problems/cpp/longest-valid-parentheses?ref=gh

#include "HelperFuncs.h"
#include <string>
#include <algorithm>
#include <stack>

class Solution {
public:
    int longestValidParentheses(std::string s) {
  std::stack<int> st; //it is a stack of indexes
  st.push(-1);
  int best=0;
  for (int i = 0; i < s.size(); ++i)
  {
    if (s[i]=='(')
    {
      st.push(i);
    }
    else
    {
      st.pop();
      if (st.empty())
      {
        st.push(i);
      }
      else
      {
        best=std::max(best,i-st.top());
      }
    }
    
  }
  return best;
    }
};
