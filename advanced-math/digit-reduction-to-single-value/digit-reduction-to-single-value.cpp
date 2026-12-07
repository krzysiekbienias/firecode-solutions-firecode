// Digit Reduction to Single Value (Advanced math, Easy)
// https://firecode.io/problems/cpp/digit-reduction-to-single-value?ref=gh

#include <iostream>

class Solution {
public:

  int sumOfDigits(int num){
    int res=0;
    while (num >0){
      res+=num%10;
      num/=10;
    }
    return res;
  }

  int addDigits(int num) {
    int res=num;

    while (res>=10){
      res=sumOfDigits(res);
    }
    return res;
  }
};
