// Vegan, Value, and Vicinity: Restaurant Ranking Filter (Sorting, Easy)
// https://firecode.io/problems/cpp/vegan-value-and-vicinity-restaurant-ranking-filter?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>

using  std::vector;

class Solution {
public:
  std::vector<int> filterRestaurants(std::vector<std::vector<int>> &restaurants, int veganFriendly, int maxPrice, int maxDistance) {
    vector<std::pair<int,int>> candidates;
    vector<int> res;
    int n=restaurants.size();
    candidates.reserve(n);
    for (const auto& r:restaurants)
    {
        if ((veganFriendly==0||r[2]==1) && r[3]<=maxPrice && r[4]<=maxDistance)
        {
            candidates.push_back({r[1],r[0]});//(rating,id)
        }
    }
    sort(candidates.rbegin(),candidates.rend()); //sortujemy po ratingu malejaco
    for (const auto &[rating,id]:candidates)
    {
        res.push_back(id);
    }
    return res;
  }
};
