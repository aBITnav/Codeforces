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
    int max(TreeNode* root){
        while(root->right) root=root->right;
        return root->val;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root) return 0;
        if(key==root->val){
            if(!root->left and !root->right) return 0;      
            else if(root->left and !root->right) return root->left;
            else if(!root->left and root->right) return root->right;
            else{
                int mx=max(root->left);
                root->val=mx;
                root->left=deleteNode(root->left,mx);
            }
        }
        if(key>root->val) root->right=deleteNode(root->right,key);
        else root->left=deleteNode(root->left,key);
        return root;
    }
};
