#include "heap/lastStoneWeightVecHeap.h"
#include <queue>

int lastStoneWeightVecHeap(std::vector<int>& stones) {
    if (stones.size() == 1)
        return stones[0];

    std::make_heap(stones.begin(), stones.end());


    while (stones.size() > 1){
        auto x = stones.front();
        std::pop_heap(stones.begin(), stones.end());
        stones.pop_back();

        auto y = stones.front();
        std::pop_heap(stones.begin(),stones.end());
        stones.pop_back();

        auto r = std::max(x,y) - std::min(x,y);
        if (r != 0) {
            stones.push_back(r);
            std::push_heap(stones.begin(), stones.end());
        }

    }

    return stones.empty() ? 0 : stones.front();
}