// K-th Order Permutation Finder (Math, Medium)
// https://firecode.io/problems/cpp/k-th-order-permutation-finder?ref=gh

#include "HelperFuncs.h"
#include <string>
#include <vector>
#include <numeric>

class Solution {
public:
   
   int factorial(int n)
{
    int res =1;
    int prev=1; //for0
    for (int i = 1; i <=n; ++i)
    {
        res*=i*prev;
    }
    return res;
}
   
  std::string getPermutation(int n, int k) {
    std::string res="";
    std::vector<int> numbers(n);
    std::iota(numbers.begin(),numbers.end(),1);
    std::vector <int> fact(n,1);
    //precomputation devote some memory to gain time complexity
    for (int i = 0; i <n; ++i)
    {
        fact[i]=factorial(i);
    }
    k=k-1; //switch on 0-index

    for (int i = 1; i <=n; ++i)
    {
        int blockSize=fact[n-i];
        int idx=k/blockSize;
        res+=std::to_string(numbers[idx]);
        numbers.erase(numbers.begin()+idx);
        k=k%blockSize;
    }
    return res;
  }
};
