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
    ListNode* mergeTwoLists(ListNode* a1, ListNode* a2) {
        if (a1 == NULL) return a2;
        else if (a2==NULL) return a1;
        
        ListNode* retHead;
        ListNode* tail;
        if (a1->val < a2->val) {
            retHead = a1;
            tail = a1;
            a1 = a1->next;
        } else {
            retHead = a2;
            tail = a2;
            a2 = a2->next;
        }
 
        while (a1 && a2) {
            if (a1->val < a2->val) {
                tail -> next = a1;
                a1 = a1->next;
            } else {
                tail -> next = a2;
                a2 = a2->next;
            }
            tail=tail->next;
        }

        if (a1 == NULL) {
            tail -> next = a2;
        } else {
            tail -> next = a1;
        }

        return retHead;

    }
};
