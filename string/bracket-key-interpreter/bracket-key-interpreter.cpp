// Bracket Key Interpreter (String, Easy)
// https://firecode.io/problems/cpp/bracket-key-interpreter?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <string>
#include <unordered_map>

class Solution {
public:
  std::string evaluate(std::string s, std::vector<std::vector<std::string>> &knowledge) {
    std::string res;
    std::string currentKey;
    bool isInsideBracket=false;
    std::unordered_map<std::string,std::string> buff;

    for (const auto& x:knowledge)
    {
        buff[x[0]]=x[1];
    }
    int n=s.size();
    for (int i = 0; i < n; ++i)
    {
        if (s[i]=='(')
        {
            isInsideBracket=true;
        }
        else if (s[i]==')')
        {
            auto it=buff.find(currentKey);
            if (it!=buff.end())
            {
                res+=it->second;
            }
            else
            {
                res+='?';
            }
            currentKey.clear();
            isInsideBracket=false;
        }
        else if (isInsideBracket)
        {
            currentKey+=s[i];
        }
        else
        {
            res+=s[i];
        }
    }
    return res;
  }
};
