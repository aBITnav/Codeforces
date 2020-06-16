class Solution {
public:
    void solve(vector<vector<int>> &sol,int i,vector<int> & nums){
        if(i==nums.size()){
            sol.push_back(nums);
            return;
        }
        for(int j=i;j<nums.size();j++){
            swap(nums[i],nums[j]);
            solve(sol,i+1,nums);
            swap(nums[i],nums[j]);
        }
    }
   
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> sol;
        solve(sol,0,nums);
        return sol;
    }
};
