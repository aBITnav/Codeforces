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
    ListNode* rev(ListNode* l){
        if(!l or !l->next) return l;
        ListNode* head=rev(l->next);
        l->next->next=l;
        l->next=0;
        return head;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        l1=rev(l1);
        l2=rev(l2);
        int c=0;
        ListNode *head=0,*p=0;
        while(l1 or l2 or c){
            if(l1){
                c+=l1->val;
                l1=l1->next;
            } if(l2){
                c+=l2->val;
                l2=l2->next;
            }
            ListNode* temp=new ListNode(c%10);
            c/=10;
            if(p==0) p=head=temp;
            else{
                p->next=temp;
                p=temp;
            }
        }
        return rev(head);
    }
};
