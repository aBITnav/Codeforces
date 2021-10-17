class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int m=mat.size();
        int n=mat[0].size();
        vector<int> v[m+n];
        for(int i=0;i<m;i++) for(int j=0;j<n;j++){
            v[i+j].push_back(mat[i][j]);
        }
        vector<int> ans;
        for(int i=0;i<m+n;i++){
            if(i%2==0) reverse(v[i].begin(),v[i].end());
            for(int j:v[i]) ans.push_back(j);
        }
        return ans;
    }
};
