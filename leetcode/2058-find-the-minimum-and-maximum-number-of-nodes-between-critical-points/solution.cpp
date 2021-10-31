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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        ListNode *pre=head,*cur=head->next;
        int i=1,p=0,fi=0,mx=-1e9,mn=1e9;
        vector<int> v;
        while(cur->next){
            if((cur->val<pre->val and cur->val<cur->next->val) or (cur->val>pre->val and cur->val>cur->next->val)){
                // if(p) {
                //     if(!fi) fi=i;
                //     mx=max(mx,i-fi);
                //     mn=min(mn,i-p);
                // }
                // p=i;
                v.push_back(i);
            }
            i++;
            pre=cur;
            cur=cur->next;
        }
        //for(int i:v) cout<<i<<" ";cout<<endl;
        if(v.size()<2) return {-1,-1};
        for(int i=1;i<v.size();i++) mn=min(mn,v[i]-v[i-1]);
        mx=v.back()-v[0];
        return {mn,mx};
    }
};
