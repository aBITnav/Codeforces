class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& A) {
        unordered_map<char,bool> h[9],v[9],b[9];
        for(int i=0;i<9;i++)
            for(int j=0;j<9;j++){
                char c=A[i][j];
                if(c=='.') continue;
                if(h[i][c] or v[j][c] or b[(i/3)*3+j/3][c]) return false;
                h[i][c]=v[j][c]=b[(i/3)*3+j/3][c]=true;
            }
        return true;
    }
};
