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
    ListNode* deleteDuplicates(ListNode* head) {
        if(!head or !head->next) return head;
        ListNode* start=new ListNode(1000);
        start->next=head;
        head=start;
        ListNode* p=head;
        ListNode* cur=head->next;
        while(cur){
            if(cur->next and cur->next->val==cur->val){
                while(cur->next and cur->next->val==cur->val) 
                    cur=cur->next;
            } else p->next=cur,p=p->next;
            cur=cur->next;
        }
        p->next=cur;
        return head->next;
        
    }
};
