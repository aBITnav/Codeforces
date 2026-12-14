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
    ListNode* oddEvenList(ListNode* head) {
        if(!head or !head->next or !head->next->next) return head;
        ListNode *even=head,*odd=head->next,*p=head->next->next,*oh=head->next;
        int i=0;
        while(p){
            if(i%2) {
                odd->next=p;
                odd=odd->next;
            }
            else{
                even->next=p;
                even=even->next;
            }
            p=p->next;
            i++;
        }
        
        odd->next=0;
        even->next=oh;
        return head;
    }
};
