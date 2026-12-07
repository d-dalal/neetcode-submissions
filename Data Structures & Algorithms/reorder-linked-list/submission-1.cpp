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
    ListNode* reorder(ListNode* head, ListNode* node, int &m, int &n) {
        if (node -> next == NULL) {
            cout << node->val;
            ListNode* temp = head -> next; // 1
            head -> next = node; // 0->6
            node -> next = temp; // 6->1
            n = n-1;
            return temp; // 1
        } else {
            m = m+1;
            n = n+1;
            ListNode* ret = reorder(head, node->next, m, n); // (0, 1), (0, 2), (0, 3)
            if (ret == NULL) return NULL;
            n = n-1;
            ListNode* temp = ret -> next; // 3
            ret -> next = node; // 1->5, // 2->4
            node -> next = temp; //  5->2, // 4->3
            if (n == m/2) {
                temp -> next = NULL;
                return NULL;
            }
            
            return temp; // 2, //3
        }
    }


    void reorderList(ListNode* head) {
        int m=0, n=0;
        if (head->next == NULL) return ;
        if ((head->next)->next == NULL) return;
        if (((head->next)->next)->next == NULL) {
            ListNode* temp = (head->next)->next;
            ListNode* next = (head->next);
            head -> next = temp;
            temp -> next = next;
            next -> next = NULL;
            return;
        }

        reorder(head, head, m , n);
    }
};
