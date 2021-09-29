class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n=nums.size(),mx=1;
        vector<int> ln(n,1),dp(n,1);
        for(int i=1;i<n;i++)    for(int j=0;j<i;j++)    if(nums[i]>nums[j]) {
            if(dp[i]==dp[j]+1) ln[i]+=ln[j];
            else if(dp[i]<dp[j]+1) ln[i]=ln[j],dp[i]=dp[j]+1;
            mx=max(mx,dp[i]);
        }
        int ans=0;
        for(int i=0;i<n;i++) if(dp[i]==mx) ans+=ln[i];
        return ans;
        
    }
};
