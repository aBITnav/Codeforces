class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int n=20015,mx=0;
        vector<int> dp(n),f(n);
        for(int i:nums) f[i]++;
        for(int i=n-5;i>=0;i--){
            dp[i]=max(dp[i+1],f[i]*i+dp[i+2]);
            mx=max(mx,dp[i]);
        }
        return mx;
    }
};
