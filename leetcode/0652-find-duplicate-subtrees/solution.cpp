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
    string dfs(TreeNode* root,map<string,int>& f,vector<TreeNode*>& ans){
        if(!root) return " ";
        string s=to_string(root->val)+" "+dfs(root->left,f,ans)+" "+dfs(root->right,f,ans);
        if(++f[s]==2) ans.push_back(root);
        return s;
    }
    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        vector<TreeNode*> ans;
        map<string,int> f;
        dfs(root,f,ans);
        return ans;
    }
};
