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
    void solve(TreeNode* root,int sum,int& f){
        if(!root) return;
        sum-=root->val;
        if(sum==0) f++;
        solve(root->left,sum,f);
        solve(root->right,sum,f);
    }
    
    void in(TreeNode* root,int sum,int &ans){
        if(!root) return;
        int f=0;
        solve(root,sum,f);
        ans+=f;
        in(root->left,sum,ans);
        in(root->right,sum,ans);
    }
    int pathSum(TreeNode* root, int sum) {
        int ans=0;
        in(root,sum,ans);
        return ans;
    }
};
