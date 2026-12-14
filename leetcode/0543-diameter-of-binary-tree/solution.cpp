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
    map<TreeNode*,int> h;
    int d(TreeNode* root){
        if(!root) return -1;
        if(h[root]) return h[root];
        return h[root]=1+max(d(root->left),d(root->right));
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(!root) return 0;
        return max({d(root->left)+d(root->right)+2,diameterOfBinaryTree(root->left),diameterOfBinaryTree(root->right)});
    }
};
