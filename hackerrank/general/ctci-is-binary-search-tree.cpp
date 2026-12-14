/* Hidden stub code will pass a root argument to the function below. Complete the function to solve the challenge. Hint: you may want to write one or more helper functions.  

The Node struct is defined as follows:
	struct Node {
		int data;
		Node* left;
		Node* right;
	}
*/

bool ck(Node* r,int mn,int mx){
    if(!r) return 1;
    if(r->data>mn and r->data<mx and ck(r->left,mn,r->data) and ck(r->right,r->data,mx)) return 1;
    return false;
}
bool checkBST(Node* root) {
    return ck(root,-1,1e5);
}
