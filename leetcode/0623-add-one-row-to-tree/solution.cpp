/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void dfs(TreeNode* root,int v,int d){
        if(!root) return;
        if(d==1){
             root->left=new TreeNode(v,root->left,0);
             root->right=new TreeNode(v,0,root->right);
        }
        dfs(root->left,v,d-1);
        dfs(root->right,v,d-1);
    }
    TreeNode* addOneRow(TreeNode* root, int v, int d) {
        if(root==NULL) return root;
        if(d==1) return new TreeNode(v,root,0);
        dfs(root,v,d-1);
        return root;
    }
};
