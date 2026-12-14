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
    ListNode* partition(ListNode* head, int x) {
        ListNode *l=0,*g=0,*h=0,*lh=0,*p=head;
        while(p){
            if(p->val<x){
                if(!l) head=l=p;
                else {
                    l->next=p;
                    l=l->next;
                }
            }else{
                if(!g) h=g=p;
                else{
                    g->next=p;
                    g=g->next;
                }
            }
            p=p->next;
        }
        if(g) g->next=0;
        if(l) l->next=h;
        return head;
    }
};
