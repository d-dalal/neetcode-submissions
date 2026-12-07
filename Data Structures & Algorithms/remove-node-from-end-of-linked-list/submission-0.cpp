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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int size=0;
        ListNode* tail = head;
        while(tail) {
            tail = tail->next;
            size++;
        }
        if (size == 1) return NULL;
        if (size-n==0) return head->next;
        
        ListNode* ret = head;
        tail = head;
        int t = size-n; // 2
        
        while(t>=0) {
            t--; // 1, 0
            if (t>0) {
                tail=tail->next; // 2
                // cout << tail-> val << "\n";
            } else if (t==0) {
                ListNode* temp = tail->next; // 3
                // cout << temp-> val << " asdds\n";
                temp = temp->next; // 4
                // cout << temp-> val << " dgdds\n";
                tail->next = temp; // 2->4
            }
        }

        return ret;
    }
};
