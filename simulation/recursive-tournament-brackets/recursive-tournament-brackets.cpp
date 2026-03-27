// Recursive Tournament Brackets (Simulation, Medium)
// https://firecode.io/problems/cpp/recursive-tournament-brackets?ref=gh

#include "HelperFuncs.h"
#include <string>
#include <vector>

class Solution {
public:
  std::string findContestMatch(int n) {
    std::vector<std::string> teams;
    for (int i = 1; i <=n; ++i)
    {
        teams.push_back(std::to_string(i));
    }

    while(teams.size()>1)
    {
        std::vector<std::string> nextRound;
        int left=0;
        int right=teams.size()-1;

        while (left<right)
        {   std::string fight="("+teams[left]+","+teams[right]+")";
            nextRound.push_back(fight);
            left++;
            right--;
        }
        teams=std::move(nextRound);
    }
    return teams[0];
  }
};
