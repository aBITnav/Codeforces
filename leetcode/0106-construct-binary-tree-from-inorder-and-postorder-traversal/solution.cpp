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
    TreeNode* solve(vector<int>& po, vector<int>& io,int is,int ie,int ps,int pe){
        if(is>ie or ps>pe) return 0;
        int h;
        for(int i=is;i<=ie;i++) if(io[i]==po[pe]) {
            h=i;break;
        }
        TreeNode* root=new TreeNode(po[pe]);
        root->left=solve(po,io,is,h-1,ps,ps+h-is-1);
        root->right=solve(po,io,h+1,ie,ps+h-is,pe-1);
        return root;
        
    }
    TreeNode* buildTree(vector<int>& io, vector<int>& po) {
        int n=po.size()-1;
        return solve(po,io,0,n,0,n);
    }
};
