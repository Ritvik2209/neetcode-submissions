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
    bool hasCycle(ListNode* head) {
       // bool flag=false;
        ListNode* slow=head;
        ListNode* fast=head;
        while(slow!=NULL && fast!=NULL)
        {
            slow=slow->next;
            fast=fast->next;
            if(fast!=NULL)fast=fast->next;

            if(slow==fast && slow!=NULL)return true;
        }
        return false;

        
    }
};
