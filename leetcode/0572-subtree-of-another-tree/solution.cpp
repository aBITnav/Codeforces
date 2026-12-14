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
    bool ans=false;
    bool equal(TreeNode* s, TreeNode* t){
        if(!s and !t) return true;
        if(!s or !t) return false;
        return (s->val==t->val and equal(s->left,t->left) and equal(s->right,t->right));
    }
    void in(TreeNode* s, TreeNode* t){
        if(!s) return;
        if(equal(s,t)) ans=true;
        in(s->left,t);
        in(s->right,t);
    }
    bool isSubtree(TreeNode* s, TreeNode* t) {
        in(s,t);
        return ans;
    }
};
