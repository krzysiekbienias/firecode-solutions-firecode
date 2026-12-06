// Minimum Removals for Distinct Character Frequencies (Greedy, Easy)
// https://firecode.io/problems/cpp/minimum-removals-for-distinct-character-frequencies?ref=gh

#include <string>
#include <vector>
#include <algorithm>
#include <unordered_set>
#include <unordered_map>

class Solution {
public:
  int minDeletions(std::string s) {
    std::unordered_map<char,int> charFreq;
    std::unordered_set<int> seen;
    int deletions=0;
    for (char ch:s)
    {
        charFreq[ch]++;
    }
    for (auto& [ch,freq]:charFreq)
    {
        while (freq>0 && seen.count(freq))
        {
            freq--;
            deletions++;
        }
        if (freq>0)
        {
            seen.insert(freq);
        }
    }
    return deletions;
  }
};
