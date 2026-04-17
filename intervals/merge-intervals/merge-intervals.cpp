// Merge Intervals (Intervals, Medium)
// https://firecode.io/problems/cpp/merge-intervals?ref=gh

#include <iostream>
#include <vector>
#include <algorithm>

class Solution {
public:
  std::vector<std::vector<int>> mergeIntervals(std::vector<std::vector<int>> intervals) {
    if (intervals.empty()) return {};
    int n = intervals.size();
    std::vector<std::vector<int>> results;
    //we need to make sure that intervals are sorted by the start of the interval.
    std::sort(intervals.begin(), intervals.end(),
              [](const std::vector<int>& a, const std::vector<int>& b)
              {
                  return a[0] < b[0];
              });
    int currentStart = intervals[0][0];
    int currentEnd = intervals[0][1];
    for (int i = 1; i < n; ++i)
    {
        int nextStart = intervals[i][0];
        int nextEnd = intervals[i][1];
        if (nextStart > currentEnd)
        {
            results.push_back({currentStart, currentEnd});
            currentStart = nextStart;
            currentEnd = nextEnd;
        }
        else
        {
            currentEnd = std::max(currentEnd, nextEnd);
        }
    }
    results.push_back({currentStart, currentEnd});
    return results;
  }
};
