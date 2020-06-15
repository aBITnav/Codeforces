/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* flatten(Node* head) {
        Node* p=head;
        if(!p) return p;
        stack<Node*> s;
        while(1){
            
            if(p->child and p->next==NULL){
                
                p->next=p->child;
                p->next->prev=p;
                p->child=NULL;
            }
            else if(p->child and p->next){
                if(p->next) s.push(p->next);
                p->next=p->child;
                p->next->prev=p;
                p->child=NULL;
            }
            
            else if(p->next==NULL and s.empty()) break;
            else if(p->next==NULL){
                p->next=s.top();
                s.pop();
                p->next->prev=p;
            }
            
            //cout<<p->val<<" ";
            p=p->next;
        }
        return head;
    }
};
