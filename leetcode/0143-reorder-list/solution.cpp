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
    ListNode* rev(ListNode* head){
        if(!head or !head->next) return head;
        ListNode* tail=rev(head->next);
        head->next->next=head;
        head->next=0;
        return tail;
    }
    ListNode* merge(ListNode* h1,ListNode* h2){
        if(!h1) return h2;
        if(!h2) return 0;
        h2->next=merge(h1->next,h2->next);
        h1->next=h2;
        return h1;
    }
    void reorderList(ListNode* head) {
        if(!head->next) return ;
        ListNode *f=head,*s=head,*p=0;
        while(f and f->next){
            f=f->next->next;
            p=s;
            s=s->next;
        }
        if(p) p->next=0;
        ListNode *reverse=rev(s);
        merge(head,reverse);
    }
};
