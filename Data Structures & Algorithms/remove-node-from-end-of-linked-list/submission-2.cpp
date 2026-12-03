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
int get_len(ListNode* head)
{
    int len=0;
    ListNode*curr=head;
    while(curr!=NULL)
    {
        len++;
        curr=curr->next;

    }
    return len;
}
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int len=get_len(head);
        int node_to_remove=len-n+1;
        if(node_to_remove==1)
        {
            ListNode* temp=head;
            head=head->next;
            delete temp;
            return head;
        }
        ListNode* prev=NULL;
        ListNode* curr=head;
        int cnt=1;
        while(cnt<node_to_remove)
        {
            prev=curr;
              curr=curr->next;
              cnt++;

        }
        prev->next=curr->next;
        curr->next=NULL;
        delete curr;
        return head;

        
    }
};
