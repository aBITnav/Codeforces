class Solution {
public:
    int numRollsToTarget(int d, int n, int s) {
        int m=1e9+7;
        int f[n];
        for(int i=1;i<=n;i++) f[i-1]=i;
        int dp[d+1][s+1];
        memset(dp,0,sizeof(dp));
        
        //vector<vector<int> > dp(d+1,vector<int> (s+1,0));
        dp[0][0]=1;
        for(int k=1;k<=d;k++)
            for(int i:f)
                for(int j=i;j<=s;j++)
                    dp[k][j]=(dp[k][j]%m+dp[k-1][j-i]%m)%m;
        return dp[d][s];
    }
};
