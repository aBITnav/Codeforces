

/* 
The structure of the node is

typedef struct node {

	int freq;
    char data;
    node * left;
    node * right;
    
} node;

*/
int p=0;
void h(node* root,string s){
    if(root->left==NULL) {
        cout<<root->data;
        return;
    }
    if(s[p]=='0') {p++;h(root->left,s);}
    else {p++;h(root->right,s);}
}

void decode_huff(node * root, string s) {
    while(p<s.size()){
    h(root,s);
    }
}
