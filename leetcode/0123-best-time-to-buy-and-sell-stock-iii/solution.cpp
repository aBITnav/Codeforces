class Solution {
public:
    int maxProfit(vector<int>& p) {
        int n=p.size();
        if(n<2) return 0;
        int dp[n][3][2];
        dp[0][1][0]=0;
        dp[0][1][1]=-p[0];
        dp[0][2][0]=-1e9;
        dp[0][2][1]=-1e9;
        for(int i=1;i<n;i++){
            dp[i][2][0]=max(dp[i-1][2][1]+p[i],dp[i-1][2][0]);
            dp[i][2][1]=max(dp[i-1][1][0]-p[i],dp[i-1][2][1]);
            dp[i][1][0]=max(dp[i-1][1][1]+p[i],dp[i-1][1][0]);
            dp[i][1][1]=max(-p[i],dp[i-1][1][1]);
        }
        return max(dp[n-1][2][0],dp[n-1][1][0]);
        
    }
};
