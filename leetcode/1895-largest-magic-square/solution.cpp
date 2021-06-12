class Solution {
public:
    int largestMagicSquare(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size();
        vector<vector<int>> g(m+2,vector<int> (n+2,0));
        vector<vector<int>> r=g,c=g,d1=g,d2=g;
        for(int i=0;i<m;i++) for(int j=0;j<n;j++) g[i+1][j+1]=grid[i][j];
        for(int i=1;i<=m;i++) for(int j=1;j<=n;j++){
            c[i][j]=c[i-1][j]+g[i][j];
            r[i][j]=r[i][j-1]+g[i][j];
            d1[i][j]=d1[i-1][j-1]+g[i][j];
            d2[i][j]=d2[i-1][j+1]+g[i][j];
        }
        int mx=0;
        for(int k=1;k<=min(m,n);k++){
            for(int i=k;i<=m;i++){
                for(int j=k;j<=n;j++){
                    int s=d2[i][j-k+1]-d2[i-k][j+1];
                    if( d1[i][j]-d1[i-k][j-k]== s){
                        int f=1;
                        for(int R=i-k+1;R<=i;R++) if(r[R][j]-r[R][j-k]!=s){
                            f=0;
                            break;
                        }
                        if(!f) break;
                        for(int C=j-k+1;C<=j;C++) if(c[i][C]-c[i-k][C]!=s){
                            f=0;
                            break;
                        }
                        if(f) {
                            mx=max(mx,k);
                            
                        }
                        
                    }
                }
            }
        }
        return mx;
    }
};
