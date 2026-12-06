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
    ListNode* reverseList(ListNode* head) {
        if (head == NULL) {
            return head;
        } else if (head->next == NULL) {
            return head;
        } else {
            ListNode* prev = NULL; // prev = 0
            ListNode* curr = head;
            // ListNode* next = head -> next; // head = 1

            while(curr != NULL) {
                ListNode* next = curr -> next; // next = null
                curr -> next = prev; // 1 -> next = 0, 2->next = 1, 3->next = 2
                prev = curr; // prev = 3
                curr = next; // head = null
            }
            return prev;
        }
    }
};
