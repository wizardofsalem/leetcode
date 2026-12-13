#include "breadth_first_search/kthLargest.h"
KthLargest::KthLargest(int k, std::vector<int>& nums) : k_(k), kthLargestQueue_(std::greater<int>(), nums){
    while (kthLargestQueue_.size() > k) {
        kthLargestQueue_.pop();
    }
}

int KthLargest::add(int val) {
    if (kthLargestQueue_.size() < k_) {
        kthLargestQueue_.push(val);
    }
    else if (kthLargestQueue_.top() < val) {
        kthLargestQueue_.pop();
        kthLargestQueue_.push(val);
    }

    return kthLargestQueue_.top();
}