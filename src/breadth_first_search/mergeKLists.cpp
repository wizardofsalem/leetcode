#include "breadth_first_search/mergeKLists.h"

#include <queue>

ListNode* mergeKLists(std::vector<ListNode*>& lists) {
    if (lists.empty()) return nullptr;

    if (lists.size() == 1)  return lists[0];

    struct ListNodePrio {
        bool operator()(ListNode* l1, ListNode* l2) {
            return l1->val > l2->val;
        }
    };

    std::priority_queue<ListNode*, std::vector<ListNode*>, ListNodePrio> pq;

    for (auto list : lists) {
        while (list != nullptr && list) {
            pq.push(list);
            list = list->next;
        }
    }

    if (pq.empty()) return nullptr;
    if (pq.size() == 1)  return pq.top();

    auto start = pq.top();
    auto curr = start;
    pq.pop();
    auto* ret = &start;

    while (!pq.empty()) {
        curr->next = pq.top();
        pq.pop();
        curr = curr->next;
    }

    curr->next = nullptr;
    return start;
}
