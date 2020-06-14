/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode *pA=headA,*pB=headB;
        int c=0;
        while(1){
            if(!pA) pA=headB,c++;
            if(!pB) pB=headA,c++;
            if(pA==pB) return pA;
            if(c>2) return 0;
            pA=pA->next;
            pB=pB->next;
        }
        return 0;
    }
};
