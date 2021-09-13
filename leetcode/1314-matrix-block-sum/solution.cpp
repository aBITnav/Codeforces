class Solution {
public:
    vector<vector<int>> matrix;
    void init(vector<vector<int>>& grid) {
        matrix=grid;
        int m=matrix.size(),n=matrix[0].size();
        for(int i=0;i<m;i++) for(int j=0;j<n;j++){
            if(!i and !j);
            else if(!i) matrix[i][j]+=matrix[i][j-1];
            else if(!j) matrix[i][j]+=matrix[i-1][j];
            else matrix[i][j]+=matrix[i-1][j]+matrix[i][j-1]-matrix[i-1][j-1];
        }
    }
    
    int query(int row1, int col1, int row2, int col2) {
        int sum=matrix[row2][col2];
        if(col1>0) sum-=matrix[row2][col1-1];
        if(row1>0) sum-=matrix[row1-1][col2];
        if(row1>0 and col1>0) sum+=matrix[row1-1][col1-1];
        return sum;
    }
    vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {
        init(mat);
        vector<vector<int>> ans=mat;
        int m=ans.size(),n=ans[0].size();
        for(int i=0;i<m;i++) for(int j=0;j<n;j++) 
            ans[i][j]=query(max(0,i-k),max(0,j-k),min(i+k,m-1),min(j+k,n-1));
        return ans;
    }
};
