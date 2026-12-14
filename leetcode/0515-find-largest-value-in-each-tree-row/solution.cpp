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
    void dfsTraversal(TreeNode* root,vector<int>& v,int h){
        if(!root) return;
        if(h==v.size()) v.push_back(root->val);
        else v[h]=max(v[h],root->val);
        dfsTraversal(root->left,v,h+1);
        dfsTraversal(root->right,v,h+1);
    }
    vector<int> largestValues(TreeNode* root) {
        vector<int> res;
        dfsTraversal(root,res,0);
        return res;
    }
};
