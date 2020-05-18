class Solution {
public:
    int minPathSum(vector<vector<int>>& dp) {
        int m=dp.size(),n=dp[0].size(),mn=1e9;
        
        for(int i=0;i<m;i++)
            for(int j=0;j<n;j++)
                if(i==0 and j==0) dp[i][j];
                else if(i==0) dp[i][j]+=dp[i][j-1];
                else if(j==0) dp[i][j]+=dp[i-1][j];
                else dp[i][j]+=min(dp[i-1][j],dp[i][j-1]);
        return dp[m-1][n-1];   
    }
};
