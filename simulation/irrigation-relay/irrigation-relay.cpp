// Irrigation Relay (Simulation, Easy)
// https://firecode.io/problems/cpp/irrigation-relay?ref=gh

    #include "HelperFuncs.h"
#include <vector>

class Solution {
public:
  int wateringPlants(std::vector<int> &plants, int capacity) {
    int steps=0;
    int water=capacity;
    int n=plants.size();
    for (int i = 0; i < n; ++i)
    {
        if (water<plants[i])
        {
            steps+=2*i+1;
            water=capacity;
        }
        else
        {
            steps++;
        }
        water-=plants[i];
    }
    return steps;
  }
};
