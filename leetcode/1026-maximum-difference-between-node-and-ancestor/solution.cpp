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
    int solve(TreeNode* root,int mn,int mx){
        if(!root) return mx-mn;
        mn=min(mn,root->val);
        mx=max(mx,root->val);
        int l=solve(root->left,mn,mx);
        int r=solve(root->right,mn,mx);
        return max(l,r);
    }
    int maxAncestorDiff(TreeNode* root) {
        if(!root) return 0;
        int mn=root->val,mx=root->val;
        return solve(root,mn,mx);
    }
};
