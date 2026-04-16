// Smallest Number with a Given Digit Product (Math, Medium)
// https://firecode.io/problems/cpp/smallest-number-with-a-given-digit-product?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <algorithm>
#include <climits>

class Solution {
public:
  int smallestFactorization(int num) {
    long long res=0;
    if (num<=9)
    {
        return num;
    }
    int divisor=9;
    int mul=1;
    for (divisor=9;divisor>=2;divisor--)
    {
        while (num%divisor==0)
        {   int q=num/divisor;
            num/=divisor;
            res=res+divisor*mul;
            mul=mul*10;
        }
    }
    if (num==1) return (int)res;
    return 0;
  }
};
