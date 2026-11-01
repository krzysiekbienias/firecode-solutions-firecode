// Aggregate Beauty: Summing Character Frequency Disparities (Hash map, Easy)
// https://firecode.io/problems/cpp/aggregate-beauty-summing-character-frequency-disparities?ref=gh

#include "HelperFuncs.h"
#include <string>
#include <climits>

class Solution {
public:
  int beautySum(std::string s) {
    int n =s.size();
    int total=0;
    for (int i =0;i<n;++i){
      int freq[26]={0};
      for (int j=i;j<n;j++){
        ++freq[s[j]-'a'];
        int maxF=0;
        int minF=INT_MAX;
        for(int f:freq){
          if(f==0){
            continue;
          }
          maxF=std::max(maxF,f);
          minF=std::min(minF,f);
        }
      total+=maxF-minF;
      }
    }
    return total;
  }
};
