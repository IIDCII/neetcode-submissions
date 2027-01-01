/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* head = new ListNode();
        ListNode* curr = head;

        while (list1 != nullptr || list2 != nullptr){
            if (list1 != nullptr && list2 != nullptr){
                if (list1 -> val <= list2 -> val){
                    curr -> next = new ListNode(list1 -> val);
                    list1 = list1 -> next;
                    curr = curr -> next;
                }
                else {
                    curr -> next = new ListNode(list2 -> val);
                    list2 = list2 -> next;
                    curr = curr -> next;
                }
            }
            // 1 valid
            else if (list1 != nullptr){
                curr -> next = list1;
                list1 = nullptr;
            }

            // 2 valid 
            else {
                curr -> next = list2;
                list2 = nullptr;
            }
        }
        return head -> next;
    }
};
