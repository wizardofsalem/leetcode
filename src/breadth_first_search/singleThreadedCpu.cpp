#include "breadth_first_search/singleThreadedCpu.h"

#include <queue>

std::vector<int> getOrder(std::vector<std::vector<int>>& tasks) {
    //shortest processing time first
    //smallest index for same processing time
    struct TaskTimeDesc {
        bool operator()(const std::vector<int>& a, const std::vector<int>& b) {
            return a[1] > b[1];
        }
    };

    struct TaskStartDesc {
        bool operator()(const std::vector<int>& a, const std::vector<int>& b) {
            return a[0] > b[0];
        }
    };



    std::priority_queue<std::vector<int>, std::vector<std::vector<int>>, TaskTimeDesc> taskProcessingQueue{};
    std::priority_queue<std::vector<int>, std::vector<std::vector<int>>, TaskStartDesc> taskTimeQueue{};



    std::vector<int> order;
    order.reserve(tasks.size());

    for (int i{} ; i < tasks.size(); ++i) {
    }

    return std::vector<int>{};
}
