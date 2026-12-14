/* you only have to complete the function given below.  
Node is defined as  

class Node {
    public:
        int data;
        Node *left;
        Node *right;
        Node(int d) {
            data = d;
            left = NULL;
            right = NULL;
        }
};
  void postOrder(Node *root) {
        if(root==0) return;
        
        postOrder(root->left);
        postOrder(root->right);
        std::cout<<root->data<<" ";
    }
*/



   stack <Node *> stac;

void inOrder(Node *root) {
    Node *ptr=root;
    while(1){
        while(ptr!=NULL){
            stac.push(ptr);
            ptr=ptr->left;
        }
        if(stac.empty()) break;
        ptr=stac.top();
        stac.pop();
        int n=ptr->data;
        printf("%d ",n);
        ptr=ptr->right;
    }

}
