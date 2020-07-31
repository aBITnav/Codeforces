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
    unordered_map<TreeNode*,int> dp[2];
    int rob(TreeNode* root,bool f=0) {
        if(!root) return 0;
        if(dp[f].count(root)) return dp[f][root];
        if(!f) 
            return dp[f][root]=max(root->val+rob(root->left,1)+rob(root->right,1),rob(root->left,0)+rob(root->right,0));
        else return dp[f][root]=rob(root->left,0)+rob(root->right,0);
    }
};
