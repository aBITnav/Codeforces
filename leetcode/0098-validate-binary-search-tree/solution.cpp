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
    bool chk(TreeNode* root,long mn,long mx){
        if(!root) return true;
        long val=root->val;
        return val>=mn and val<=mx and chk(root->left,mn,val-1) and chk(root->right,val+1,mx); 
    }
    bool isValidBST(TreeNode* root) {
        return chk(root,INT_MIN,INT_MAX);
    }
};
