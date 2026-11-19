// Optimizing Lifeboat Allocation (Two pointers, Medium)
// https://firecode.io/problems/cpp/optimizing-lifeboat-allocation?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

class Solution {
public:
  int numRescueBoats(std::vector<int> &people, int limit) {
    int res=0;
    sort(people.begin(),people.end());
    int left=0;
    int right=people.size()-1;
    while(left<=right){
      if (people[left]+people[right]<=limit){
        res++;
        left++;
        right--;
      }
      else{
        res++;
        right--;
      }

    }
    return res;
  }
};
