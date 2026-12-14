class Solution {
public:
    int mctFromLeafValues(vector<int>& a) {
        int n=a.size();
        int dp[n][n];
        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++)
                if(i==j) dp[i][j]=0;
                else dp[i][j]=INT_MAX;
        for(int l=1;l<n;l++){
            for(int i=0;i<n-l;i++){
                int j=i+l;
                for(int k=i;k<j;k++){
                    int ml=0,mr=0;
                    for(int t=i;t<=k;t++) ml=max(ml,a[t]);
                    for(int t=k+1;t<=j;t++) mr=max(mr,a[t]);
                    
                    dp[i][j]=min(dp[i][j],dp[i][k]+dp[k+1][j]+ml*mr);
               
                }
            }
        }
        return dp[0][n-1];
    }
};
