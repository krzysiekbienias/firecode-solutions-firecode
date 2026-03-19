// Ride Scheduling Under Capacity Limits (Simulation, Easy)
// https://firecode.io/problems/cpp/ride-scheduling-under-capacity-limits?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

class Solution {
public:
  bool carPooling(std::vector<std::vector<int>> &trips, int capacity) {
    std::vector<std::pair<int,int>> journey; //km delta
    for (std::vector<int>item:trips)
    {
        journey.push_back({item[1],item[0]});
        journey.push_back({item[2],-item[0]});
    }

    std::sort(journey.begin(),journey.end());
    int currentPassangers=0;
    for (std::pair<int,int> item:journey)
    {
        currentPassangers+=item.second;
        if (currentPassangers>capacity)
        {
            return false;
        }
    }
    return true;
  }
};
