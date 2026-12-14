class NumMatrix {
public:
    vector<vector<int>> matrix;
    NumMatrix(vector<vector<int>>& grid) {
        matrix=grid;
        int m=matrix.size(),n=matrix[0].size();
        for(int i=0;i<m;i++) for(int j=0;j<n;j++){
            if(!i and !j);
            else if(!i) matrix[i][j]+=matrix[i][j-1];
            else if(!j) matrix[i][j]+=matrix[i-1][j];
            else matrix[i][j]+=matrix[i-1][j]+matrix[i][j-1]-matrix[i-1][j-1];
            //cout<<matrix[i][j];
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int sum=matrix[row2][col2];
        if(col1>0) sum-=matrix[row2][col1-1];
        if(row1>0) sum-=matrix[row1-1][col2];
        if(row1>0 and col1>0) sum+=matrix[row1-1][col1-1];
        return sum;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */
