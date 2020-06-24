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
    TreeNode* search(TreeNode* root,int k){
        if(!root)           return root;
        if(root->val==k)    return root;
        if(root->val>k)     return search(root->left,k);
        return search(root->right,k);
    }
    void dfs(TreeNode* root,TreeNode* head,int k,bool& ans){
        if(!root) return;
        bool l=search(head,k-root->val) and search(head,k-root->val)!=root;
        ans=ans or l;
        dfs(root->left,head,k,ans);
        dfs(root->right,head,k,ans);
    }
    bool findTarget(TreeNode* root, int k) {
        bool ans=0;
        dfs(root,root,k,ans);
        return ans;
    }
};
