#pragma once
#include <functional>
#include <queue>
#include <vector>

class MedianFinder {
public:
    MedianFinder();
    void addNum(int num);
    double findMedian();

private:
    std::priority_queue<int, std::vector<int>, std::less<int>> left_{};
    std::priority_queue<int, std::vector<int>, std::greater<int>> right_{};
};
