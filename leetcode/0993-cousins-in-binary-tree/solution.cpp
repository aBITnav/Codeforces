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
    map<int,int> d,p;
    void dfs(TreeNode* n){
        if(n->left){
            d[n->left->val]=d[n->val]+1;
            p[n->left->val]=n->val;
            dfs(n->left);
        }
        if(n->right){
            d[n->right->val]=d[n->val]+1;
            p[n->right->val]=n->val;
            dfs(n->right);
        }
    }
    bool isCousins(TreeNode* root, int x, int y) {
        d.clear(),p.clear();
        dfs(root);
        if(d[x]==d[y] and p[x]!=p[y]) return true;
        return false;
    }
};
