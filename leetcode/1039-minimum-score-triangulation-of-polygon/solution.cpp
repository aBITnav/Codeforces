class Solution {
public:
    int minScoreTriangulation(vector<int>& A) {
        int n=A.size();
        int dp[n][n];
        for(int i=0;i<n;i++) for(int j=0;j<n;j++) dp[i][j]=1e8;
        for(int l=1;l<n;l++){
            for(int i=0;i<n-l;i++){
                int j=i+l;
                if(l==1) dp[i][j]=0;
                else
                for(int k=i+1;k<j;k++)
                    dp[i][j]=min(dp[i][j],dp[i][k]+dp[k][j]+A[i]*A[j]*A[k]);
            }
        }
        return dp[0][n-1];
    }
};
