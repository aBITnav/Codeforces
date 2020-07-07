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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* p=head;
        if(k==1) return p;
        int n=k;
        while(--n and p){
            p=p->next;
        }
        if(!p) return head;
        ListNode *f=head,*s=0;
         ListNode *nxt;
        while(s!=p){
            nxt=f->next;
            f->next=s;
            s=f;
            f=nxt;
        }
        head->next=reverseKGroup(f,k);
        return s;
    }
};
