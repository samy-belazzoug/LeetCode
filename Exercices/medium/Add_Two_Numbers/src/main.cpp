#include <iostream>
#include <string>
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
        std::string l1ToStr = "", l2ToStr = "";
        
        ListNode* i1 = l1;
        ListNode* i2 = l2;
        while (i1 != 0 && i2 != 0) {
            l1ToStr += std::to_string(l1->val);
            l2ToStr += std::to_string(l2->val);
            if (i1 != 0) i1 = i1->next;
            if (i2 != 0) i2 = i2->next;
        }
        std::cout << "I ended !" << std::endl << l1ToStr << std::endl << l2ToStr << std::endl;

        return 0;
    }
};


ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        std::string l1ToStr = "", l2ToStr = "";
        
        ListNode* i1 = l1;
        ListNode* i2 = l2;
        while (i1 != 0 && i2 != 0) {
            if (i1 != 0) {
                l1ToStr += std::to_string(i1->val);
                i1 = i1->next;
            }
            
            if (i2 != 0) {
                l2ToStr += std::to_string(i2->val);
                i2 = i2->next;
            }
        }
        int result = std::stoi(l1ToStr) + std::stoi(l2ToStr);
        std::cout << "I ended !" << std::endl << l1ToStr + " + " << l2ToStr + " = " << result << std::endl;

        return 0;
}

int main() {   
    ListNode* listNode1 = new ListNode(2, new ListNode(4, new ListNode(3)));
    ListNode* listNode2 = new ListNode(5, new ListNode(6, new ListNode(4)));
    ListNode* test = addTwoNumbers(listNode1, listNode2);
    
    ListNode* listNode3 = new ListNode(9, new ListNode(9, new ListNode(9, new ListNode(9, new ListNode(9, new ListNode(9, new ListNode(9, new ListNode(9, new ListNode(9)))))))));
    ListNode* listNode4 = new ListNode(9, new ListNode(9, new ListNode(9, new ListNode(9))));
    ListNode* test2 = addTwoNumbers(listNode3, listNode4);

    delete listNode1;
    delete listNode2;
    return 0;
}