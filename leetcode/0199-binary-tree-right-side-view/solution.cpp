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
    void dfs(TreeNode* root,int h,map<int,int> &mp){
        if(!root) return;
        mp[h]=root->val;
        dfs(root->left,h+1,mp);
        dfs(root->right,h+1,mp);
    }
    vector<int> rightSideView(TreeNode* root) {
        map<int,int> mp;
        dfs(root,0,mp);
        vector<int> ans;
        for(auto i:mp) ans.push_back(i.second);
        return ans;
    }
};
