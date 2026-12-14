class Solution {
public:
    int kthLargestValue(vector<vector<int>>& mat, int k) {
        int m=mat.size(),n=mat[0].size();
        int h[m][n],v[m][n];
        vector<int> ve;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(!i and !j) {
                    h[i][j]=mat[i][j];
                }
                else if(!i) {
                    h[i][j]=h[i][j-1]^mat[i][j];
                }
                else if(!j) {
                    h[i][j]=h[i-1][j]^mat[i][j];
                }
                else{
                    h[i][j]=h[i][j-1]^h[i-1][j]^h[i-1][j-1]^mat[i][j];
                }
                ve.push_back(h[i][j]);
                //cout<<(h[i][j]^v[i][j]^mat[i][j])<<" ";
            }
        }
        sort(ve.begin(),ve.end());
        return ve[m*n-k];
    }
};
