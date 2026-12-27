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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        stack<ListNode*> st;

        int forward = left;
        ListNode* retNode = head;
        ListNode* leftHead = head;

        while(forward-1>0) {
            head = leftHead;
            leftHead = leftHead->next;
            forward--;
        }

        int rev = right-left+1;

        for(int i=0;i<rev;i++) {
            st.push(leftHead);
            leftHead = leftHead->next;
        }

        ListNode* rightHead = leftHead;

        ListNode* revHead = st.top();
        leftHead = revHead;
        st.pop();

        while(!st.empty()) {
            revHead->next = st.top();
            revHead = revHead->next;
            st.pop();
        }

        revHead->next = rightHead;

        if (left==1) {
            return leftHead;
        } else {
            head->next = leftHead;
            return retNode;
        }

    }
};