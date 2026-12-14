class Solution {
public:
    int maxProfit(int k, vector<int>& p) {
        int n=p.size(),mx=0;
        if(n<2 or k<1) return 0;
        if(k>n/2){
            int dp[n][2];
            dp[0][0]=0;
            dp[0][1]=-p[0];
            for(int i=1;i<n;i++){
                dp[i][0]=max(dp[i-1][0],dp[i-1][1]+p[i]);
                dp[i][1]=max(dp[i-1][1],dp[i-1][0]-p[i]);
            }
            return dp[n-1][0];
        }
        int dp[n][k+1][2];
        memset(dp,0,sizeof(dp));
        //dp[0][1][0]=0;
        dp[0][1][1]=-p[0];
        for(int i=2;i<=k;i++)
            dp[0][i][0]=dp[0][i][1]=-1e9;
        for(int i=1;i<n;i++){
            for(int j=1;j<=k;j++){
                dp[i][j][0]=max(dp[i-1][j][1]+p[i],dp[i-1][j][0]);
                dp[i][j][1]=max(dp[i-1][j-1][0]-p[i],dp[i-1][j][1]);
            }
        }
        for(int j=1;j<=k;j++)
            mx=max(mx,dp[n-1][j][0]);
        return mx;
        
    }
};
