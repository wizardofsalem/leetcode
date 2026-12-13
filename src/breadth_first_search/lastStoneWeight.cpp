#include "breadth_first_search/lastStoneWeight.h"
#include <queue>

int lastStoneWeight(std::vector<int>& stones) {
    if (stones.size() == 1)
        return stones[0];

    std::priority_queue<int> stoneByWeight(stones.begin(), stones.end());

    while (stoneByWeight.size() > 1) {
        auto x = stoneByWeight.top();
        stoneByWeight.pop();
        auto y = stoneByWeight.top();
        stoneByWeight.pop();


        auto r = std::max(x,y)- std::min(x,y);
        if (r != 0)
            stoneByWeight.push(r);
    }

    return stoneByWeight.empty() ? 0 : stoneByWeight.top();
}