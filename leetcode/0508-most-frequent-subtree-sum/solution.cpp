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
    int dfs(TreeNode* root,map<TreeNode*,int>& sts){
       if(!root) return 0;
        int l=dfs(root->left,sts);
        int r=dfs(root->right,sts);
        int s=l+r+root->val;
        return sts[root]=s;
    }
    vector<int> findFrequentTreeSum(TreeNode* root) {
        map<TreeNode*,int> sts;
        unordered_map<int,int> f;
        dfs(root,sts);
        int mx=0;
        for(auto i:sts)
            mx=max(mx,++f[i.second]);
        vector<int> ans;
        for(auto i:f) if(i.second==mx) ans.push_back(i.first);
        return ans;
    }
};
