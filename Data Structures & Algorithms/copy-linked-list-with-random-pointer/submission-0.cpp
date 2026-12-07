/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* orignal = head;
        unordered_map<Node*, Node*> mp;
        if (head == NULL) return NULL;

        Node* ret = new Node(head->val);
        mp[head] = ret;
        Node* tail = ret;
        head = head->next;
        while(head) {
            Node* temp = new Node(head->val);
            mp[head] = temp;
            tail->next=temp;
            tail=tail->next;
            head = head->next;
        }

        head = orignal;
        tail = ret;
        while(head) {
            if (head->random == NULL) {
                tail->random=NULL;
            } else {
                Node* temp = mp[head->random];
                tail->random = temp;
            }
            tail=tail->next;
            head=head->next;
        }
        return ret;

    }
};
