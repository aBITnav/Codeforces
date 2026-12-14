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
    TreeNode* BT(vector<int>& nums,int l,int r){
        if(l>r) return 0;
        int mx=l;
        for(int i=l;i<=r;i++) if(nums[i]>nums[mx]) mx=i;
        TreeNode* root=new TreeNode(nums[mx]);
        root->left=BT(nums,l,mx-1);
        root->right=BT(nums,mx+1,r);
        return root;
    }
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        return BT(nums,0,nums.size()-1);
    }
};
