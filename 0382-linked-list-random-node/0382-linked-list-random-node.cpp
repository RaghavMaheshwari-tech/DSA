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
    ListNode* root;
    int x =0;
    Solution(ListNode* head) {
        root = head;
        ListNode * temp=head;

        while(temp){
            x++;
            temp=temp->next;
        }
    }
    
    int getRandom() {
        int y = (rand()) % x;

        ListNode * temp = root;

        while(y>0 && y--){
            temp = temp->next;
        }

        if(temp) return temp->val;
        else return root->val;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(head);
 * int param_1 = obj->getRandom();
 */