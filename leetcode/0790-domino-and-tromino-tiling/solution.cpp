class Solution {
public:
    int numTilings(int n) {
        int dp[n+1],m=1e9+7;
        memset(dp,0,sizeof(dp));
        dp[0]=1;
        for(int i=1;i<=n;i++)
            for(int j=1;j<=n;j++)
                if(i>=j ) {
                    if(j>2)
                        dp[i]=(dp[i]%m+(2*dp[i-j])%m)%m;
                    else  dp[i]=(dp[i]%m+dp[i-j]%m)%m; 
                }
        return dp[n];  
    }
};
