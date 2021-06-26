class Solution {
public:
    long long dp[100001][2];
    long long solve(int i,int c,vector<int>& nums){
        if(i==nums.size()) return 0;
        if(dp[i][c]!=-1) return dp[i][c];
        long long ans=0;
        if(c==0) ans=max(nums[i]+solve(i+1,1,nums),solve(i+1,0,nums));
        else ans=max(-nums[i]+solve(i+1,0,nums),solve(i+1,1,nums));
        return dp[i][c]=ans;
    }
    long long maxAlternatingSum(vector<int>& nums) {
        memset(dp,-1,sizeof(dp));
        return solve(0,0,nums);
    }
};
