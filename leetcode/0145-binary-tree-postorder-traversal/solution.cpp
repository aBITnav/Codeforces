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
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> v;
        stack<pair<TreeNode*,bool>> s;
        if(root) s.push({root,false});
        while(!s.empty()){
            root=s.top().first;
            bool vis=s.top().second;
            s.pop();
            if(vis){
                v.push_back(root->val);
            } else {
                s.push({root,true}); 
                if(root->right) s.push({root->right,false});
                if(root->left) s.push({root->left,false});
            }
        }
        return v;
    }
};
