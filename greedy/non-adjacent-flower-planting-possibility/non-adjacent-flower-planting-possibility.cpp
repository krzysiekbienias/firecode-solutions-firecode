// Non-Adjacent Flower Planting Possibility (Greedy, Easy)
// https://firecode.io/problems/cpp/non-adjacent-flower-planting-possibility?ref=gh

#include "HelperFuncs.h"
#include <vector>

class Solution {
public:
  bool canPlaceFlowers(std::vector<int> &flowerbed, int n) {
    int count =0;
    int l=flowerbed.size();
    for (int i=0;i<l;i++){
        if(flowerbed[i]==0 && ((i==0) || (flowerbed[i-1]==0)) &&((i==l-1) || (flowerbed[i+1]==0))){
            ++count;
            ++i; //because of for it in total jump by 2 position
        }     
    }
    return count>=n;
  }
};
