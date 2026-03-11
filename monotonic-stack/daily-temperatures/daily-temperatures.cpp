// Daily Temperatures (Monotonic stack, Medium)
// https://firecode.io/problems/cpp/daily-temperatures?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <stack>

using namespace std;

class Solution {
public:
  std::vector<int> dailyTemperatures(std::vector<int> &temperatures) {
    int n=temperatures.size();
    vector<int> res(n,0);
    stack<int> st;
    for(int i=n-1;i>=0;i--){
      while(!st.empty() && temperatures[i]>=temperatures[st.top()])
    {
        st.pop();
      }
      if(!st.empty()){
        res[i]=st.top()-i;
      }
      st.push(i);
    }
    return res;
  }
};
