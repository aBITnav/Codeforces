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
    int c;
    void dfs(TreeNode* root,map<int,int> &f){
        if(root->left==NULL and root->right==NULL){
             f[root->val]++;
            int o=0;
            for(auto i:f){
                if(i.second%2) o++;
            }
            if(o<2) c++;
            f[root->val]--;
            return;
        }
        f[root->val]++;
        if(root->left) dfs(root->left,f);
        if(root->right) dfs(root->right,f);
        f[root->val]--;
    }
    int pseudoPalindromicPaths (TreeNode* root) {
        c=0;
        map<int,int> f;
        dfs(root,f);
        return c;
    }
};
