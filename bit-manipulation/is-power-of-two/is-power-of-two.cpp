// Is power of two? (Bit manipulation, Easy)
// https://firecode.io/problems/cpp/is-power-of-two?ref=gh

#include <iostream>

class Solution {
public:
  bool isPowerOfTwo(int num) {
    return num>0 && (num&(num-1))==0;
  }
};
