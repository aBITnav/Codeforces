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
    void in(TreeNode* root,vector<pair<int,TreeNode*>>& order){
        if(!root) return;
        in(root->left,order);
        order.push_back({root->val,root});
        in(root->right,order);
    }
    void recoverTree(TreeNode* root) {
        vector<pair<int,TreeNode*>> order;
        in(root,order);
        int l=-1,r=-1;
        for(int i=0;i<order.size()-1;i++){
            if(order[i]>order[i+1]){
                if(l==-1) l=i,r=i+1;
                else r=i+1;
            }
        }
        // int n=order.size();
        // int l=n-2, r=1;
        // while(r<n and order[r].first>order[r-1].first)  r++;
        // while(l>=0 and order[l].first<order[l+1].first)  l--;
        // cout<<l<<" "<<r<<endl;
        // int t=order[l].second->val;
        // order[l].second->val=order[r].second->val;
        // order[r].second->val=t;
        swap(order[l].second->val,order[r].second->val);
    }
};
