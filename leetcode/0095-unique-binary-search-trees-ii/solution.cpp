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
    vector<TreeNode*> dfs(int i,int j) {
        if(i>j) return {0};
        vector<TreeNode*> res;
        for(int k=i;k<=j;k++){
            vector<TreeNode*> left=dfs(i,k-1);
            vector<TreeNode*> right=dfs(k+1,j);
            for(auto l:left) for(auto r:right){
                TreeNode* t=new TreeNode(k);
                t->left=l;
                t->right=r;
                res.push_back(t);
            }
        }
        return res;
    }
    vector<TreeNode*> generateTrees(int n) {
        return dfs(1,n);
    }
};
