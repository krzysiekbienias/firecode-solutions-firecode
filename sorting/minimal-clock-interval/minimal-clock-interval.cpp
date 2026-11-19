// Minimal Clock Interval (Sorting, Easy)
// https://firecode.io/problems/cpp/minimal-clock-interval?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
  int findMinDifference(std::vector<std::string> &timePoints) {
    auto convertOnMinutes=[](string singlePoint)->int
    {
        auto idx=singlePoint.find(":");
        int hours=stoi(singlePoint.substr(0,idx));
        int minutes=stoi(singlePoint.substr(idx+1));
        int minutesFromMindnight=hours*60+minutes;

        return minutesFromMindnight;
    };
    vector<int> fromMidnight;
    for (string timePoint:timePoints)
    {
        int time=convertOnMinutes(timePoint);
        fromMidnight.push_back(time);

    }
    sort(fromMidnight.begin(),fromMidnight.end());
    //twist becasue themy may wrap around mindight
    int minGap=1440; //max posible difference in one day

    for (int i = 1; i < fromMidnight.size(); ++i)
    {   int localGap=fromMidnight[i]-fromMidnight[i-1];
        minGap=min(localGap,minGap);
    }
    //ile do polnocy ile po polnocy
    int wrapAroundGap = 1440 - fromMidnight.back() + fromMidnight.front();
    minGap = std::min(minGap, wrapAroundGap);
    return minGap;
  }
};
