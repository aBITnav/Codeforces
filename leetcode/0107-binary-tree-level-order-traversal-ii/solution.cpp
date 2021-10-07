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
    void dfs(map<int,vector<int>>& sol,TreeNode* root,int d){
        if(!root) return;
        sol[d].push_back(root->val);
        dfs(sol,root->left,d-1);
        dfs(sol,root->right,d-1);
    }
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>> v;
        map<int,vector<int>> sol;
        dfs(sol,root,0);
        for(auto& i:sol) v.push_back(i.second);
        return v;
    }
};
