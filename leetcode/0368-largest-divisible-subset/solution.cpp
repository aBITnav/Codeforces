class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n=nums.size(),mxi=0;
        sort(nums.begin(),nums.end());
        vector<int> par(n,-1),dp(n,1);
        for(int i=1;i<n;i++){
            for(int j=0;j<i;j++){
                if(nums[i]%nums[j]==0 and dp[i]<dp[j]+1){
                    dp[i]=dp[j]+1;
                    par[i]=j;
                }
            }
            if(dp[i]>dp[mxi]) mxi=i;
        }
        vector<int> v;
        v.push_back(nums[mxi]);
        while(par[mxi]!=-1){
            mxi=par[mxi];
            v.push_back(nums[mxi]);
        }
        reverse(v.begin(),v.end());
        return v;
    }
};
