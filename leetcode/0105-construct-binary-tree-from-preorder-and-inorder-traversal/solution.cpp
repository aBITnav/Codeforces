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
    TreeNode* solve(vector<int>& pre, vector<int>& in,int ib,int ie,int pb,int pe){
        if(ib>ie) return 0;
        int i;
        for(i=ib;i<=ie;i++) if(in[i]==pre[pb]) break;
        TreeNode* temp=new TreeNode(in[i]);
        temp->left=solve(pre,in,ib,i-1,pb+1,i-ib+pb);
        temp->right=solve(pre,in,i+1,ie,i-ib+pb+1,pe);
        return temp;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n=preorder.size();
        return solve(preorder,inorder,0,n-1,0,n-1);
    }
};
