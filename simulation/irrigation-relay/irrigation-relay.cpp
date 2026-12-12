// Irrigation Relay (Simulation, Easy)
// https://firecode.io/problems/cpp/irrigation-relay?ref=gh

#include "HelperFuncs.h"
#include <vector>

class Solution {
public:
  int wateringPlants(std::vector<int> &plants, int capacity) {
    int steps=0;
    int n=plants.size();
    int water=capacity; //to jest wazne zeby byla zmienna ktora modyfikujemy a capacity nie zmeniamy bo potem trzeba zrestartowac water based on capasity
  
    for(int i=0;i<n;++i){
      if(water<plants[i]){
        steps+=2*i+1;//go back and forth
      
        water=capacity;//refil
      }
      else{
        steps++;
      }
      water-=plants[i];

    }
    return steps;

    
  }
};
