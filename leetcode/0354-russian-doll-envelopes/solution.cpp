class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& env) {
        sort(env.begin(),env.end());
        int n=env.size(),ans=0;
        vector<int> dp(n,1);
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++) if(env[j][1]<env[i][1] and env[j][0]<env[i][0]) 
                dp[i]=max(dp[i],dp[j]+1);
            ans=max(ans,dp[i]);
        }
        return ans;
    }
};
