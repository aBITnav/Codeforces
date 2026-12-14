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
    void solve(TreeNode* root,long& ans,long t){
        if(!root->left and !root->right){
            t=t*10+root->val;
            ans+=t;
            return;
        }
        t=t*10+root->val;
        if(root->left) solve(root->left,ans,t);
        if(root->right) solve(root->right,ans,t);
    }
    int sumNumbers(TreeNode* root) {
        long ans=0;
        solve(root,ans,0);
        return ans;
    }
};
