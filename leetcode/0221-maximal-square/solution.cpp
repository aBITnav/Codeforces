class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int m=matrix.size();
        if(m==0 ) return 0;
        int n=matrix[0].size(),mx=0;
        
        if(n==0 ) return 0;
        int dp[m][n];
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                dp[i][j]=0;
                if(i==0 or j==0) dp[i][j]=matrix[i][j]-'0';
                else if(matrix[i][j]=='1'){
                    dp[i][j]=min({dp[i-1][j-1],dp[i-1][j],dp[i][j-1]})+1;
                }
                else dp[i][j]=0;
                mx=max(mx,dp[i][j]);
            }
        }
        return mx*mx;   
    }
};
