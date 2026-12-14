/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* ans;
    void find(TreeNode* root, TreeNode* p,TreeNode* q,int &c){
        if(!root) return;
        if(root==p or root==q) c++;
        if(c==2) return;
        find(root->left,p,q,c);
        find(root->right,p,q,c);
    }
    void lca(TreeNode* root, TreeNode* p,TreeNode* q){
        if(!root) return;
        int c=0;
        find(root->left,p,q,c);
        bool l=(c==2);
        c=0;
        find(root->right,p,q,c);
        bool r=(c==2);
        if(!l and !r) {
            ans=root;
            return;
        }
        if(l) lca(root->left,p,q);
        else if(r) lca(root->right,p,q);
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        lca(root,p,q);
        return ans;
    }
};
