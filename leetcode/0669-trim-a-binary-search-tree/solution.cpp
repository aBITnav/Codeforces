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
    TreeNode* solve(TreeNode* root,int low,int hi){
        if(!root) return 0;
        if(root->val>=low and root->val<=hi) {
            root->left=solve(root->left,low,hi);
            root->right=solve(root->right,low,hi);
            return root;
        }
        else if(root->val<low) return solve(root->right,low,hi);
        else return solve(root->left,low,hi);
    }
    TreeNode* trimBST(TreeNode* root, int low, int high) {
        return solve(root,low,high);
    }
};
