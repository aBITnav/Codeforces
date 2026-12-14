class Solution {
public:
    int minimumTotal(vector<vector<int>>& g) {
        int n=g.size();
        for(int i=n-2;i>=0;i--){
            for(int j=0;j<=i;j++){
                g[i][j]+=min(g[i+1][j],g[i+1][j+1]);
            }
        }
        return g[0][0];
    }
};
