

/*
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

*/

    void topView(Node * root) {
        if(!root) return;
        map<int,int> hd;
        map<int,int> ans;
        queue<Node*> q;
        q.push(root);
        while(!q.empty()){
            root=q.front();
            q.pop();
            if(!ans.count(hd[root->data])) ans[hd[root->data]]=root->data;
            if(root->left){
                hd[root->left->data]=hd[root->data]-1;
                q.push(root->left);
            }
            if(root->right){
                hd[root->right->data]=hd[root->data]+1;
                q.push(root->right);
            }
        }
        for(auto i:ans) cout<<i.second<<" ";

    }
