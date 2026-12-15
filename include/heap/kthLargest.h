#pragma once
#include <queue>
#include <vector>

class KthLargest {
public:
    KthLargest(int k, std::vector<int>& nums);
    int add(int val);

private:
    std::priority_queue<int, std::vector<int>, std::greater<int>> kthLargestQueue_;
    int k_;
};