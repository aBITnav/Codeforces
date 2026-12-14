class Solution {
public:
    int mergeStones(vector<int>& a, int s) {
        int n=a.size();
        
        if((n-1)%(s-1)) return -1;
        vector<int> ps(n+1);
        for(int i=0;i<n;i++) ps[i+1]=ps[i]+a[i];
        int dp[n][n];
        memset(dp,0,sizeof(dp));
        for(int l=s-1;l<n;l++)
            for(int i=0;i<n-l;i++){
                int j=i+l;
                dp[i][j]=1e9;
                for(int k=i;k<j;k+=s-1)
                    dp[i][j]=min(dp[i][k]+dp[k+1][j],dp[i][j]);
                if((j-i)%(s-1)==0) dp[i][j]+=ps[j+1]-ps[i];
            }
        return dp[0][n-1];
    }
};
