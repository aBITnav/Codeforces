class Solution {
public:
    int getMaxLen(vector<int>& a) {
        int n=a.size(),mx=0;
        int dp[n+1][2];
        a.insert(a.begin(),0);
        for(int i=0;i<=n;i++){
            if(!a[i]) dp[i][0]=dp[i][1]=0;
            else if(a[i]>0){
                dp[i][0]=max(dp[i-1][0]+1,1);
                if(dp[i-1][1]>0)
                    dp[i][1]=dp[i-1][1]+1;
                else dp[i][1]=0;
            } else {
                dp[i][1]=max(dp[i-1][0]+1,1);
                if(dp[i-1][1]>0)
                    dp[i][0]=dp[i-1][1]+1;
                else dp[i][0]=0;
            }
            mx=max(mx,dp[i][0]);
        }
        return mx;
        
    }
};
