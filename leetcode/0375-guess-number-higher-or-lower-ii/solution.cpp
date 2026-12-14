class Solution {
public:
    int dp[201][201];
    int solve(int l,int r){
        if(l>=r) return 0;
        if(dp[l][r]!=-1) return dp[l][r];
        int ans=1e9;
        for(int i=l;i<=r;i++){
            ans=min(ans,max(solve(l,i-1),solve(i+1,r))+i);
        }
        return dp[l][r]=ans;
    }
    int getMoneyAmount(int n) {
        memset(dp,-1,sizeof(dp));
        return solve(1,n);
    }
};
