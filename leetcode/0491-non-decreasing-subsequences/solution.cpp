class Solution {
public:
    void solve(set<vector<int>>& sol,vector<int>& cur,vector<int>& nums,int i,int p){
        if(i==nums.size()){
            if(cur.size()>1)
            sol.insert(cur);
            return;
        }
        solve(sol,cur,nums,i+1,p);
        if(nums[i]>=p){
            cur.push_back(nums[i]);
            solve(sol,cur,nums,i+1,nums[i]);
            cur.pop_back();
        }
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<int> cur;
        set<vector<int>> sol;
        solve(sol,cur,nums,0,-200);
        vector<vector<int>> ans(sol.begin(),sol.end());
        return ans;
    }
};
