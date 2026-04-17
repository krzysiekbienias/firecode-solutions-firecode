// Four-Card 24 Challenge (Math, Hard)
// https://firecode.io/problems/cpp/four-card-24-challenge?ref=gh

#include "HelperFuncs.h"
#include <vector>
#include <cmath>
#include <functional>

class Solution {
public:
   
   static bool backtrack(std::vector<double>&cards) {
    if (cards.size()==1)
        return abs(cards[0]-24)<=0.000001;

    for (int i = 0; i < cards.size(); ++i) {
        for (int j = 0; j <cards.size() ; ++j) {
            if (i==j) continue;
            double a=cards[i];
            double b=cards[j];
            std::vector<double> nextCards;
            for (int k = 0; k < cards.size(); ++k) {
                if (k!=i && k!=j) {
                    nextCards.push_back(cards[k]);
                }
            }
            std::vector<double> operationVector={a+b,a-b,a*b};
            if (abs(b)>1e-9) {
                operationVector.push_back(a/b);
            }
            for (double currentRes:operationVector)
            {
                nextCards.push_back(currentRes);
                if (backtrack(nextCards)) {
                    return true;
                }
                nextCards.pop_back();
            }
        }
        }
    return false;
    }
   
  bool judgePoint24(std::vector<int> &cards) {
    std::vector<double> initialCards(cards.begin(),cards.end());
    return backtrack(initialCards);
  }
};
