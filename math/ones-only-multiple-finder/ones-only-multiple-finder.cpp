// Ones-Only Multiple Finder (Math, Medium)
// https://firecode.io/problems/cpp/ones-only-multiple-finder?ref=gh

#include "HelperFuncs.h"

class Solution {
public:
  int smallestRepunitDivByK(int k) {
    if (k%2==0 || k%5==0){
      return -1;
    }
    
    int len=1; //to chce zwrocic, istnienie zagwarantowane przez zasade szufladkowa ale pomysl jeszcze nad tym
    int reminder =1%k;
    while (reminder!=0){
      reminder=(reminder*10+1)%k;
      len++;
    }
    return len;
    
  }
};
