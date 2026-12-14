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
    void grtr(TreeNode* root,int& sum){
        if(!root) return;
        grtr(root->right,sum);
        sum+=root->val;
        root->val=sum;
        grtr(root->left,sum);
    }
    TreeNode* convertBST(TreeNode* root) {
        int sum=0;
        grtr(root,sum);
        return root;
    }
};
