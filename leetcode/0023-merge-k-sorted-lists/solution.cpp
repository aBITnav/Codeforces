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
    struct comp{
        bool operator() (ListNode* a,ListNode* b){
            return (a->val)>(b->val);
        }  
    };
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode *,vector<ListNode *>,comp> q;
        for(auto i:lists)
            if(i) q.push(i);
       /* ListNode* head=q.top();
        q.pop();
        q.push(head)*/
        ListNode *head=0,*p=0;
        while(!q.empty()){
            ListNode* c=q.top();
            //cout<<c->val<<" ";
            q.pop();
            if(c->next) 
                q.push(c->next);
            if(!head) {
                head=p=c;
            }
            else{
                p->next=c;
                p=p->next;
            }
            
        }
        return head;
            
    }
};
