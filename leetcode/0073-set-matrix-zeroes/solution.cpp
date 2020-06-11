class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int r=0,c=0,m=matrix.size(),n=matrix[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(matrix[i][j]==0){
                    if(i==0) r=1;
                    if(j==0) c=1;
                    if(i && j) matrix[0][j]=matrix[i][0]=0;
                }
            }
        }
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if(matrix[0][j]==0 or matrix[i][0]==0) matrix[i][j]=0;
            }
        }
        if(r && c) matrix[0][0]=0;
        if(r) for(int i=0;i<n;i++) matrix[0][i]=0;
        if(c) for(int i=0;i<m;i++) matrix[i][0]=0;
        
    }
};
