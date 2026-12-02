#include <iostream>
struct ListNode {
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        return 0;
    }
};

int main() {
    
    ListNode* listNode1 = new ListNode(2, new ListNode(4, new ListNode(3)));
    
    for (ListNode* i = listNode1; i != 0; i = i->next) {
        std::cout << i->val << std::endl;
    }
    std::cout << "Loop ended" << std::endl;
    delete listNode1;
    return 0;
}