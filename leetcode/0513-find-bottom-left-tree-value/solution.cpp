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
    int findBottomLeftValue(TreeNode* root) {
        int y;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int n=q.size();
            y=-100000;
            for(int i=0;i<n;i++){
                root=q.front();
                if(y==-100000) y=root->val;
                q.pop();
                
                if(root->left) q.push(root->left);
                if(root->right) q.push(root->right);
            }
            //cout<<y<<" ";
        }
        return y;
    }
};
