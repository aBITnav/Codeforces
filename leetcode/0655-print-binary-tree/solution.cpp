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
    int H;
    int depth(TreeNode* root){
        if(!root) return 0;
        return 1+max(depth(root->left),depth(root->right));
    }
    void dfs(TreeNode* root,int h,int ind,int d,vector<vector<string>>& res){
        if(!root) return;
        //cout<<h<<" "<<ind<<" "<<d<<endl;
        res[h][ind-1]=to_string(root->val);
        dfs(root->left,h+1,ind-d,d/2,res);
        dfs(root->right,h+1,ind+d,d/2,res);
    }
    vector<vector<string>> printTree(TreeNode* root) {
        H=depth(root);
        //cout<<H<<" ";
        vector<vector<string>> res(H,vector<string> ((1<<H)-1,""));
        int ind=(1<<(H-1));
        int d=ind/2;
        dfs(root,0,ind,d,res);
        return res;
    }
};
