/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        if(!root  or (!root->left and !root->right)) return root;
        Node* p=root->next;
        while(p and !p->left and !p->right) p=p->next;
        
        if(p and p->left) p=p->left;
        else if(p and p->right) p=p->right;
        
        if(root->left and root->right) {
            root->left->next=root->right;
            root->right->next=p;
        }
        else if(root->left) root->left->next=p;
        else root->right->next=p;
            
        connect(root->right);
        connect(root->left);
        
        return root;
    }
};
