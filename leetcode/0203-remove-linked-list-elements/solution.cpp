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
    ListNode* removeElements(ListNode* head, int val) {
        ListNode *i=head,*p=0;
        while(i){
            if(i->val==val){
                if(!p) head=head->next;
                else p->next=i->next;
            }
            else p=i;
            i=i->next;
        }
        return head;
    }
};
