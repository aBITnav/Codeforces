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
#define ll long long
class Solution {
public:
    ll M=1e15;
    ll mm(ll x,ll y){
        x%=M;
        y%=M;
        return (x*y)%M;
    }
    
    void dfs(TreeNode* root,unordered_map<ll,ll>& dp, int h, ll b,ll& mx){
        if(!root) return;
        if(!dp.count(h)) dp[h]=b;
        else mx=max(mx,(b-dp[h]+1+M)%M);
        dfs(root->left,dp,h+1,mm(b,2),mx);
        dfs(root->right,dp,h+1,mm(b,2)+1,mx);
    }
    int widthOfBinaryTree(TreeNode* root) {
        ll sol=1;
        unordered_map<ll,ll> dp;
        dfs(root,dp,0,1,sol);
        return sol;
    }
};
