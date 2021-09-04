class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        if(mat[0].size()*mat.size()!=r*c) return mat;
        vector<vector<int>> res(r,vector<int> (c));
        int p=0;
        for(auto i:mat) for(auto j:i){
            res[p/c][p%c]=j;
            p++;
        }
        return res;
    }
};
