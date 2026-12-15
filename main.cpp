#include <iostream>

#include "breadth_first_search/singleThreadedCpu.h"

int main() {
    std::vector<std::vector<int>> tasks = {{1, 2}, {2, 4}, {3, 2}, {4, 1}};
    getOrder(tasks);
    return 0;
}




/*
 -1 -2 -3 -4 -5
Left
-1
Right
-2, -3, -4
*/