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

/*

pre       mnp   mni             p    cur
 0 -> 9 -> 10 -> 3 -> 7 -> 6 -> 4 -> 10
*/
class Solution {
public:
    ListNode* insertionSortList(ListNode* head) {
        ListNode* temp=new ListNode(0);
        temp->next=head;
        head=temp;
        ListNode* pre=head;
        while(pre->next){
            ListNode *cur=pre->next,*p=pre,*mni,*mnp;
            int mn=1e9;
            while(cur){
                if(mn>cur->val){
                    mn=cur->val;
                    mnp=p;
                    mni=cur;
                }
                p=cur;
                cur=cur->next;
            }
            ListNode* nxt=pre->next;
            mnp->next=mni->next;
            mni->next=pre->next;
            pre->next=mni;
            pre=pre->next;
        }
        return head->next;
    }
};
