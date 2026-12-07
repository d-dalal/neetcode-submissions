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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int ans, carry;
        ans = (l1->val + l2->val)%10;
        carry = (l1->val + l2->val)/10;
        ListNode* ret = new ListNode(ans);
        ListNode* tail = ret;
        l1=l1->next;
        l2=l2->next;
        while(l1 && l2) {
            ans = (l1->val + l2->val + carry)%10;
            carry = (l1->val + l2->val + carry)/10;
            ListNode* temp = new ListNode(ans);
            tail->next = temp;
            tail=temp;
            l1=l1->next;
            l2=l2->next;
        }

        while(l1) {
            ans = (l1->val + carry)%10;
            carry = (l1->val + carry)/10;
            ListNode* temp = new ListNode(ans);
            tail->next = temp;
            tail=temp;
            l1=l1->next;
        }

        while(l2) {
            ans = (l2->val + carry)%10;
            carry = (l2->val + carry)/10;
            ListNode* temp = new ListNode(ans);
            tail->next = temp;
            tail=temp;
            l2=l2->next;
        }

        if (carry==1) {
            ListNode* temp = new ListNode(1);
            tail->next = temp;
        }

        return ret;
    }
};
