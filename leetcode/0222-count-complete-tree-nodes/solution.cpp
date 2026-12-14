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
    int ans;
    void cal(TreeNode* root,int n){
        if(!root) return;
        if(!root->left and !root->right) {
            ans=max(ans,n);
            return;
        }
        if(root->right) cal(root->right,2*n+1);
        if(root->left) cal(root->left,2*n);
    }
    int countNodes(TreeNode* root) {
        ans=0;
        cal(root,1);
        return ans;
    }
};
