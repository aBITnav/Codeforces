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
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode *tail=head,*p=head;
        if(!tail) return 0;
        int n=1;
        while(tail->next){
            tail=tail->next;
            n++;
        }
        k%=n;
        tail->next=head;
        k=n-k;
        for(int i=1;i<k;i++) p=p->next;
        head=p->next;
        p->next=NULL;
        return head;
    }
};
