// Decimal to Roman Conversion (Math, Easy)
// https://firecode.io/problems/cpp/decimal-to-roman-conversion?ref=gh

#include <string>
#include <vector>
#include <utility>

class Solution {
public:

  std::string intToRoman(int num) {
    std::vector<std::pair<int, std::string> > mapping = {
        {1000, "M"}, {900, "CM"}, {500, "D"}, {400, "CD"},
        {100, "C"}, {90, "XC"}, {50, "L"}, {40, "XL"},
        {10, "X"}, {9, "IX"}, {5, "V"}, {4, "IV"}, {1, "I"}
    };
    std::string romanNumber = "";
    for (int i = 0; i < mapping.size() && num > 0; ++i) {
        while (mapping[i].first <= num) {
            num -= mapping[i].first;
            romanNumber += mapping[i].second;
        }
    }
    return romanNumber;
  }
};
