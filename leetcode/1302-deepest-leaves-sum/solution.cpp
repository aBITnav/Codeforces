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
    void dfs(TreeNode* root,int d,map<int,int>& ls){
        if(!root) return;
        ls[d]+=root->val;
        dfs(root->left,d+1,ls);
        dfs(root->right,d+1,ls);
    }
    int deepestLeavesSum(TreeNode* root) {
        map<int,int> ls;
        int mx;
        dfs(root,0,ls);
        return (prev(ls.end()))->second;
    }
};
