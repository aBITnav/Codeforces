/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node *p=head,*h=0,*ph=0;
        unordered_map<Node*,Node*> nxt;
        while(p){
            nxt[p]=p->next;
            Node* temp=new Node(p->val);
            if(!h) h=ph=temp;
            
            else {
                ph->next=temp;
                ph=ph->next;
            }
            
            temp->random=p;
            p->next=temp;
            p=nxt[p];
        }
        p=h;
        while(p){
            if(p->random->random)
            p->random=p->random->random->next;  
            else  p->random=0;  
            //cout<<p->val<<" ";
            p=p->next;
        }
        p=head;
        while(p){
            p->next=nxt[p];  
            //cout<<p->val<<" ";
            p=p->next;
        }
        return h;
        
    }
};
