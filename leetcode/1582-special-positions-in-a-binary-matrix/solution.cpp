class Solution {
public:
    int numSpecial(vector<vector<int>>& mat) {
        int ans=0;
        int m=mat.size();
        if(!m) return ans;
        int n=mat[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(mat[i][j]==1){
                    int p=0,q=0;
                    for(int k=0;k<m;k++) if(mat[k][j]==1) p++;
                    for(int k=0;k<n;k++) if(mat[i][k]==1) q++;
                    if(p==1 and q==1) ans++;
                }
            }
        }
        return ans;
    }
};
