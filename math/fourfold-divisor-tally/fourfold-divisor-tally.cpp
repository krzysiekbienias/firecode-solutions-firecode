// Fourfold Divisor Tally (Math, Easy)
// https://firecode.io/problems/cpp/fourfold-divisor-tally?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;

class Solution {
public:
   
   unordered_map<int,int> primeFactorsMap(int n){
   unordered_map<int,int> res;
    while (n%2==0){
        res[2]++;
        n/=2;
    }
    for(int i=3;i*i<=n;i+=2){
        while(n%i==0){
            res[i]++;
            n/=i;

        }
    }
    if (n>1){
        res[n]++;
    }
    return res;
}

int countNbOfDivisors(int num){
    int result=1;
    unordered_map<int,int> factors=primeFactorsMap(num);
    for (auto const &[_,v] :factors){
        result*=(v+1);
    }
    return result;

}

int sumOfDivisors(int num){
    int res=1;
    unordered_map<int,int> factors=primeFactorsMap(num);
    for (auto const &[k,v] :factors){
        long long num=binExponential(k, v+1)-1;
        int denom=k-1;
        res*=num/denom;
    }
    return res;
}

   
long long binExponential(long long a,long long b){
    long long res=1;
    while (b>0) {
        if(b&1){
            res=res*a; //<--- 1 on bit contribute to the result
        }
        a=a*a;
        b>>=1;//<---- we move right and update 🤓 not b>>1 but b>>=1
    }
    return res;
}   
   
  int sumFourDivisors(std::vector<int> &nums) {
    int res=0;
    for (int num:nums){
        int nbOfFactors=0;
        int sumOfFactors=0;
        unordered_map<int,int> primeFactorization=primeFactorsMap(num);
        for (auto const [k,v]:primeFactorization){
            
            nbOfFactors=countNbOfDivisors(num);
            sumOfFactors=sumOfDivisors(num);
        }
        if (nbOfFactors==4){
            res+=sumOfFactors;
        }
  }
  return res;
  }
};
