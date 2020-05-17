class Solution {
public:
    int countSquares(vector<vector<int>>& dp) {
        int m=dp.size(),n=dp[0].size(),s=0;
        for(int i=0;i<m;i++)
            for(int j=0;j<n;j++){
                if(i==0 or j==0) s+=dp[i][j];
                else if(dp[i][j]){
                    dp[i][j]=min({dp[i-1][j],dp[i][j-1],dp[i-1][j-1]})+1;
                    s+=dp[i][j];
                }
                //cout<<dp[i][j]<<" ";
            }
        return s;
    }
};
