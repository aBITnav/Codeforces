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
    ListNode* reverseBetween(ListNode* head, int l, int r) {
        if(left==right) return head;
        ListNode* temp=new ListNode(0);
        temp->next=head;
        head=temp;
        ListNode *pre=0,*cur=head,*nxt,*pl;
        for(int i=0;i<=r;i++){
            nxt=cur->next;
            if(i==l-1)    pl=cur;
            else if(i>l)  cur->next=pre;
            pre=cur;
            cur=nxt;
        }
        pl->next->next=cur;
        pl->next=pre;
        return head->next;
    }
};
