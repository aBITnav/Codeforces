class Solution {
public:
    double knightProbability(int n, int k, int r, int c) {
        int dx[8]={1,2,2,1,-1,-2,-2,-1};
        int dy[8]={2,1,-1,-2,-2,-1,1,2};
        double dp[k+1][n][n];
        for(int t=0;t<=k;t++) for(int i=0;i<n;i++) for(int j=0;j<n;j++)
            dp[t][i][j]=0;
        double ans=0;
        dp[0][r][c]=1;
        for(int t=1;t<=k;t++)
            for(int i=0;i<n;i++)
                for(int j=0;j<n;j++)
                    for(int p=0;p<8;p++){
                        int x=i+dx[p];
                        int y=j+dy[p];
                        if(x<0 or x>=n or y<0 or y>=n) continue;
                        dp[t][x][y]+=(dp[t-1][i][j]*(0.125));
                    }
        
        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++) ans+=dp[k][i][j];
        return ans;
    }
};
