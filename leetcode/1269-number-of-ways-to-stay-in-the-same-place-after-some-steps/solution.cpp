class Solution {
public:
    int numWays(int n, int l) {
        l=min(l+2,2*n+1);
        int dp[n+1][l],m=1e9+7;
        memset(dp,0,sizeof(dp));
        dp[0][1]=1;
        for(int i=1;i<=n;i++){
            for(int j=1;j<l-1;j++){
                dp[i][j]=((dp[i-1][j]%m+dp[i-1][j-1]%m)%m+dp[i-1][j+1]%m)%m;
            }
        }
        return dp[n][1]%m;
    }
};
