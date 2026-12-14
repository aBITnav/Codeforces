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
    ListNode* reverseEvenLengthGroups(ListNode* head) {
        vector<int> v;
        vector<vector<int>> a;
        ListNode* p=head;
        int s=0,l=1;
        while(p){
            s++;
            v.push_back(p->val);
            if(s==l){
                if(s%2==0) reverse(v.begin(),v.end());
                a.push_back(v);
                v.resize(0);
                s=0;
                l++;
            }
            p=p->next;
        }
        p=head;
        if(s%2==0) reverse(v.begin(),v.end());
        a.push_back(v);
        for(auto i:a) for(int j:i){
            p->val=j;
            p=p->next;
            //cout<<j<<" ";
        }
        return head;
    }
};
