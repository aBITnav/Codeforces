class Solution {
public:
    void solve(vector<vector<int>>& sol,vector<int>& cur,vector<int>& nums,int i){
        sol.push_back(cur);
        for(int j=i;j<nums.size();j++){
            if(j==i or nums[j]!=nums[j-1]) {
                cur.push_back(nums[j]);
                solve(sol,cur,nums,j+1);
                cur.pop_back();
            }
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> sol;
        vector<int> cur;
        solve(sol,cur,nums,0);
        return sol;
    }
};
