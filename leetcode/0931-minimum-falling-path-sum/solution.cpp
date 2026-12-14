class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& g) {
        int m=g.size(),n=g[0].size();
        for(int i=m-2;i>=0;i--){
            for(int j=0;j<n;j++){
                int mn=g[i+1][j];
                if(j) mn=min(mn,g[i+1][j-1]);
                if(j!=m-1) mn=min(mn,g[i+1][j+1]);
                g[i][j]+=mn;
            }
        }
        int mn=1e9;
        for(int j=0;j<n;j++) mn=min(mn,g[0][j]);
        return mn;
    }
};
