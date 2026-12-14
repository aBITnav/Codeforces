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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        int n=0;
        ListNode *p=head,*prev=0;
        while(p){
            n++;
            p=p->next;
        }
        vector<ListNode*> v;
        int l=n/k;
        int r=n%k+1;
        int pre=-1;
        p=head;
        for(int i=0;i<n;i++){
            if(i==0 or (i-pre)==(l+(r>0))){
                if(pre!=-1)   prev->next=0;
                v.push_back(p);
                pre=i;
                r--;
            }
            prev=p;
            p=p->next;
        }
        v.resize(k);
        return v;
    }
};
