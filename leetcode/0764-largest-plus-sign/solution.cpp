class Solution {
public:
    int orderOfLargestPlusSign(int n, vector<vector<int>>& mines) {
        int g[n][n],p[4][n][n],ans=0;
        memset(g,0,sizeof(g));
        memset(p,0,sizeof(p));
        for(auto i:mines)
            g[i[0]][i[1]]=1;
        for(int i=0;i<n;i++) for(int j=0;j<n;j++) if(!g[i][j]){
            if(i>0) p[0][i][j]=p[0][i-1][j]+1;
            else p[0][i][j]=1;
            if(j>0) p[1][i][j]=p[1][i][j-1]+1;
            else p[1][i][j]=1;
        }
        for(int i=n-1;i>=0;i--) for(int j=n-1;j>=0;j--) if(!g[i][j]){
            if(i<n-1) p[2][i][j]=p[2][i+1][j]+1;
            else p[2][i][j]=1;
            if(j<n-1) p[3][i][j]=p[3][i][j+1]+1;
            else p[3][i][j]=1;
            ans=max(ans,min({p[0][i][j],p[1][i][j],p[2][i][j],p[3][i][j]}));
        }
        return ans;
    }
};
