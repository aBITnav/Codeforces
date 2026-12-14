class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& g) {
        int m=g.size();
        if(m==0) return 0;
        int n=g[0].size(),r=1,c=1;
        if(n==0) return 1;
        if(g[0][0]==1) return 0;
        
        for(int i=0;i<n;i++) {
            if(g[0][i]==1) c=0;
            g[0][i]=c;
        }
        for(int i=1;i<m;i++) {
            if(g[i][0]==1) r=0;
            g[i][0]=r;
        }
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if(g[i][j]) g[i][j]=0;
                else{
                    g[i][j]=g[i-1][j]+g[i][j-1];
                }
            }
        }
        
       /*for(int i=0;i<m;i++){
            for(int j=0;j<n;j++)
                cout<<g[i][j]<<" ";
            cout<<endl;
        }*/
        return g[m-1][n-1];
    }
};
