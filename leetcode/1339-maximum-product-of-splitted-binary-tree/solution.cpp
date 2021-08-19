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
    map<TreeNode*,int> sum;
    long long mx=0,s=0,M=1e9+7;
    void dfs(TreeNode* root){
        if(!root) return;
        s+=root->val;
        sum[root]=root->val;
        dfs(root->left);
        sum[root]+=sum[root->left];
        dfs(root->right);
        sum[root]+=sum[root->right];
        
    }
    void dfs2(TreeNode* root){
        if(!root) return;
        long long a=sum[root];
        mx=max(mx,(s-a)*a);
        dfs2(root->left);
        dfs2(root->right);
    }
    int maxProduct(TreeNode* root) {
        dfs(root);
        dfs2(root);
        return mx%M;
    }
};
