// Optimal Time for Aggregated Trips (Binary search, Medium)
// https://firecode.io/problems/cpp/optimal-time-for-aggregated-trips?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

class Solution {
public:
   
   static bool canFinishInTime(long long  T,
                            const std::vector<int> &tripDurations,
                            int totalTrips){
    long long completed=0;
    for (int perTrip:tripDurations){
        completed+=T/perTrip;
        if(completed>=totalTrips){
            return true;
        }
    }
    return completed>=totalTrips;
}

   
  long long minimumTime(std::vector<int> &tripDurations, int totalTrips) {
    long long left=1; // bo w czasie 0 nic sie nie da zrobic czyli min bound 1
    int fastest=*std::min_element(tripDurations.begin(),tripDurations.end());
    long long right =static_cast<long long>(fastest)*totalTrips;
    while (left<right){
        long long mid=left+(right-left)/2; 
        if (!canFinishInTime(mid, tripDurations, totalTrips)){
            left=mid+1;
        }
        else right=mid;
    }
    return left;
  }
};
