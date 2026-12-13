#include <iostream>
#include "breadth_first_search/kthLargest.h"
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
#include "data_structures/listNode.h"
#include "breadth_first_search/mergeKLists.h"

int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    std::vector<ListNode*> lists = {
        new ListNode(1, new ListNode(4, new ListNode(5))),
        new ListNode(1, new ListNode(3, new ListNode(4))),
        new ListNode(2, new ListNode(6))
    };

    std::vector<ListNode*> lists2 = {
        nullptr,
        nullptr
    };

    std::vector<ListNode*> negLists = {
        new ListNode(-1, new ListNode(-1, new ListNode(-1))),
        new ListNode(-2, new ListNode(-2, new ListNode(-1)))
    };
    mergeKLists(negLists);

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}