class Solution {
public:
    int calculateMinimumHP(vector<vector<int>>& dp) {
        int m=dp.size();
        if(m==0) return 0;
        int n=dp[0].size();
        dp[m-1][n-1]=max(1,1-dp[m-1][n-1]);
        for(int i=m-2;i>=0;i--)
            dp[i][n-1]=max(1,dp[i+1][n-1]-dp[i][n-1]);
        for(int i=n-2;i>=0;i--)
            dp[m-1][i]=max(1,dp[m-1][i+1]-dp[m-1][i]);
        for(int i=m-2;i>=0;i--)
            for(int j=n-2;j>=0;j--)
                dp[i][j]=min(max(1,dp[i+1][j]-dp[i][j]),max(1,dp[i][j+1]-dp[i][j]));
        return dp[0][0];
    }
};
