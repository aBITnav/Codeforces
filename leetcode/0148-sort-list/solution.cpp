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
    ListNode* merge(ListNode* a,ListNode* b){
        if(!a and !b) return 0;
        if(!a) return b;
        if(!b) return a;
        if(a->val<b->val) {
            a->next=merge(a->next,b);
            return a;
        }
        else {
            b->next=merge(a,b->next);
            return b;
        }
    }
    ListNode* sortList(ListNode* head) {
        if(!head or !(head->next)) return head;
        ListNode *s=head,*f=head,*p=head;
        while(f and f->next){
            p=s;
            s=s->next;
            f=f->next->next;
        }
        p->next=0;
        head=sortList(head);
        s=sortList(s);
        return merge(head,s);
    }
};
