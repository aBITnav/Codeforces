class Solution {
public:
    int maxDotProduct(vector<int>& a, vector<int>& b) {
        int m=a.size(),n=b.size();
        int dp[m][n];
        dp[0][0]=a[0]*b[0];
        for(int i=1;i<m;i++) dp[i][0]=max(dp[i-1][0],a[i]*b[0]);
        for(int i=1;i<n;i++) dp[0][i]=max(dp[0][i-1],a[0]*b[i]);
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                dp[i][j]=max({dp[i-1][j-1]+a[i]*b[j],a[i]*b[j],dp[i-1][j-1],dp[i-1][j],dp[i][j-1]});
                //for(int p=1;p<=j;p++)   dp[i][j]=max({dp[i-1][p-1]+a[i]*b[p],dp[i][j],dp[i-1][j]});
                
            }
        }
        return dp[m-1][n-1];
    }
};
