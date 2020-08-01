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
    void solve(TreeNode* root,vector<int>& cur,vector<vector<int>>& ans,int sum){
        if(!root) return;
        if(!root->left and !root->right){
            if(sum==root->val){
                cur.push_back(root->val);
                ans.push_back(cur);
                cur.pop_back();
            } 
            return;
        }
        sum-=root->val;
        cur.push_back(root->val);
        solve(root->left,cur,ans,sum);
        solve(root->right,cur,ans,sum);
        cur.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int sum) {
        vector<int> cur;
        vector<vector<int>> ans;
        solve(root,cur,ans,sum);
        return ans;
    }
};
