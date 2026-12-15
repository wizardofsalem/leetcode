#include "breadth_first_search/medianFinder.h"

MedianFinder::MedianFinder() {

}

void MedianFinder::addNum(int num) {
    if (left_.empty() && right_.empty()) {
        left_.push(num);
    }
    else if (num <= left_.top()) {
        if (left_.size() > right_.size() ) {
            right_.push(left_.top());
            left_.pop();
        }
        left_.push(num);
    }
    else if (right_.empty() || num >= right_.top()) {
        if (right_.size() > left_.size() - 1) {
            left_.push(right_.top());
            right_.pop();
        }
        right_.push(num);
    }
    else if (num > left_.top() && num < right_.top()) {
        if (right_.size() > left_.size()) {
            left_.push(num);
        }
        else {
            right_.push(num);
        }
    }
}

double MedianFinder::findMedian() {
    if ( (left_.size() + right_.size() ) % 2 == 0) {
        return static_cast<double>((left_.top() + right_.top()))/2;
    }

    auto middle = (left_.size() + right_.size() + 1) / 2;

    return left_.size() == middle ? left_.top() : right_.top();
}



//2, 3, 6, 5

//order
//2,3,5,6

//left
/*
 2
 6,2
*/

//right
/*
3
5,3
*/