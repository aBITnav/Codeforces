class Solution {
public:
    int solve(vector<int>& num,int l,int r){
        //vector<int> dp(r-l+1);
        int dp0=max(0,num[l]);
        if(r==l) return dp0;
        int dp1=max(dp0,num[l+1]);
        int dp2;
        for(int i=l+2;i<=r;i++) {
            dp2=max(dp1,dp0+num[i]);
            dp0=dp1;
            dp1=dp2;
        }
        return dp1;
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;
        if(n==1) return max(0,nums[0]);
        return max(solve(nums,0,n-2),solve(nums,1,n-1));
    }
};
