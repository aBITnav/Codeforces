class Solution {
public:
    int dx[4]={1,0,-1,0};
    int dy[4]={0,-1,0,1};
    int m,n,dp[201][201];
    int dfs(vector<vector<int>>& g,int x,int y){
        if(dp[x][y]!=-1) return dp[x][y];
        int ans=1;
        for(int i=0;i<4;i++){
            int nx=x+dx[i];
            int ny=y+dy[i];
            if(nx>=0 and ny>=0 and nx<m and ny<n and g[nx][ny]>g[x][y])
                ans=max(ans,dfs(g,nx,ny)+1);
        }
        return dp[x][y]=ans;
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        m=matrix.size();
        n=matrix[0].size();
        int mx=0;
        memset(dp,-1,sizeof(dp));
        for(int i=0;i<m;i++) for(int j=0;j<n;j++)
            mx=max(mx,dfs(matrix,i,j));
        return mx;
    }
};
