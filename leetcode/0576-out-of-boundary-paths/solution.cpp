class Solution {
public:
    int findPaths(int m, int n, int N, int r, int c) {
        int x,y,M=1e9+7, ans=0;
        int dx[4]={1,0,-1,0};
        int dy[4]={0,-1,0,1};
        int dp[N+1][m][n];
        memset(dp,0,sizeof(dp));
        dp[0][r][c]=1;
        for(int k=1;k<=N;k++)
            for(int i=0;i<m;i++)
                for(int j=0;j<n;j++)
                    for(int p=0;p<4;p++){
                        x=i+dx[p];
                        y=j+dy[p];
                        if(x<0 or x>=m or y<0 or y>=n){
                            ans=(ans%M+dp[k-1][i][j]%M)%M;
                            continue;
                        }
                        dp[k][x][y]=(dp[k][x][y]%M+dp[k-1][i][j]%M)%M;
                    }
        return ans;
    }
};
