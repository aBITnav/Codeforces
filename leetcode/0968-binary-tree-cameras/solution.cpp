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
    int dfs(TreeNode* root,int &ans){
        if(!root) return 2;
        int l=dfs(root->left,ans);
        int r=dfs(root->right,ans);
        if(l==0 or r==0){
            ans++;
            return 1;
        } 
        if(l==1 or r==1) return 2;
        return 0;
    }
    int minCameraCover(TreeNode* root) {
        int ans=0;
        int t=dfs(root,ans);
        if(t) return ans;
        return 1+ans;
    }
};
