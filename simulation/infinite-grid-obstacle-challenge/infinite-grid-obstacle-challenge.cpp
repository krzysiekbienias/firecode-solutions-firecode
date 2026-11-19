// Infinite Grid Obstacle Challenge (Simulation, Easy)
// https://firecode.io/problems/cpp/infinite-grid-obstacle-challenge?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <unordered_set>
#include <algorithm>

using namespace std;

class Solution {
public:

  struct VecHash
{
    size_t operator()(const std::vector<int>& p) const noexcept
    {
        size_t h1=std::hash<int>{}(p[0]);
        size_t h2=std::hash<int>{}(p[1]);
        return h1^(h2<<1);
    }
};

static void turnLeft(int& dx,int& dy)
{
    int oldDx=dx;
    int oldDy=dy;

    dx=-dy;
    dy=oldDx;
}

static void turnRight(int& dx,int& dy)
{
    int oldDx=dx;
    int oldDy=dy;

    dx=dy;
    dy=-oldDx;
}

  int robotSim(std::vector<int> &commands, std::vector<std::vector<int>> &obstacles) {
    std::unordered_set<std::vector<int>,VecHash> blocked;
    for (const auto& obstacle:obstacles)
    {
        blocked.insert(obstacle);
    }
    //start robot
    int x=0;
    int y=0;

    //first move North

    int dx=0;
    int dy=1;
    int maxDistanceSquared=0;
    for (int command:commands)
    {
        if (command==-2)
        {
            turnLeft(dx,dy);
        }
        else if (command==-1)
        {
            turnRight(dx,dy);
        }
        else
        {
            for (int step = 0; step < command; ++step)
            {
                int nextX=x+dx;
                int nextY=y+dy;

                if (blocked.count({nextX,nextY}))
                {
                    break;
                }
                x=nextX;
                y=nextY;
                maxDistanceSquared=std::max(maxDistanceSquared,x*x+y*y);
            }

        }

    }
    return maxDistanceSquared;
  }
};
