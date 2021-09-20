class Solution {
public:
    int dp[60];
    int solve(int n){
        if(n<=0) return 1;
        if(dp[n]!=-1) return dp[n];
        int mx=n;
        for(int i=1;i<=n;i++){
            mx=max(mx,i*solve(n-i));
        }
        return dp[n]=mx;
    }
    int integerBreak(int n) {
        if(n<4) return n-1;
        memset(dp,-1,sizeof(dp));
        return solve(n);
    }
};
