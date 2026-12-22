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
        unordered_map<Node*, Node*>mp;

        Node *root = new Node(0);

        Node*curr = root;
        Node *temp = head;

        while(temp){
            Node *tp = new Node(temp->val);

            curr->next = tp;
            curr= curr->next;

            mp[temp] = curr;

            temp=temp->next;
        }

        temp=head;
        curr=root->next;

        while(temp){
            if(temp->random){
                curr->random = mp[temp->random];
            }

            temp = temp->next;
            curr=curr->next;
        }

        return root->next;
    }
};