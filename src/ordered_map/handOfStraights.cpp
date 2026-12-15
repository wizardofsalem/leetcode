#include "ordered_map/handOfStraights.h"

#include <map>
bool isNStraightHand(std::vector<int>& hand, int groupSize) {
    if (hand.size() % groupSize != 0)
        return false;

    std::map<int, int> handCount{};

    for (auto i : hand) {
        handCount[i]++;
    }

    if (handCount.size() < groupSize)
        return false;

    for (int k = 0; k < hand.size() / groupSize; k++) {
    auto it = handCount.begin();
        for (int i = 0; i < groupSize; i++) {

            if (i != groupSize - 1 && std::next(it) != handCount.end() && it->first + 1 != std::next(it)->first)
                return false;

            it->second--;

            if (it->second == 0) {
                it = handCount.erase(it);
            }
            else {
                it = std::next(it);
            }
        }
    }

    return handCount.size() == 0 ? true : false;
}
