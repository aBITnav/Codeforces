class Solution {
public:
    void solve(vector<vector<int>> &ans,int i,vector<int> &cur,vector<int>& nums){
        if(i==nums.size()){
             ans.push_back(cur);
            return;
        }
        solve(ans,i+1,cur,nums);
        cur.push_back(nums[i]);
        solve(ans,i+1,cur,nums);
        cur.pop_back();
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> cur;
        solve(ans,0,cur,nums);
        return ans;
    }
};
