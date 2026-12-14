class Solution {
public:
    int maxCoins(vector<int>& a) {
        a.insert(a.begin(),1);
        a.push_back(1);
        int n=a.size();
        int dp[n][n];
        memset(dp,0,sizeof(dp));
        for(int l=2;l<n;l++){
            for(int i=0;i<n-l;i++){
                int j=i+l;
                for(int k=i+1;k<j;k++){
                    dp[i][j]=max(dp[i][j],dp[i][k]+dp[k][j]+a[i]*a[k]*a[j]);
                }
            }
        }
        //for(int i=0;i<n;i++){for(int j=0;j<n;j++) cout<<dp[i][j]<<" ";cout<<endl;}
        return dp[0][n-1];
    }
};
