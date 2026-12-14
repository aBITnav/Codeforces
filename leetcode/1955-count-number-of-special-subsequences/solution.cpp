class Solution {
public:
    int M=1e9+7;
    long long dp[100005][3];
    long long solve(int i,int p,vector<int>& a){
        if(p<0) return 1;
        if(i<0) return 0;
        if(dp[i][p]!=-1) return dp[i][p];
        long long ans=solve(i-1,p,a);
        if(a[i]==p) ans=(2*ans+solve(i-1,p-1,a))%M;
        return dp[i][p]=ans;
    }
    int countSpecialSubsequences(vector<int>& nums) {
        memset(dp,-1,sizeof(dp));
        return solve(nums.size()-1,2,nums);
    }
};
