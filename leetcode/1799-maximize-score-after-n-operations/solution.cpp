class Solution {
public:
    int dp[20000];
    int solve(int mask,vector<int>& a,int k){
        int n=a.size();
        if(mask+1==(1<<n)) return 0;
        if(dp[mask]!=-1) return dp[mask];
        int ans=0;
        for(int i=0;i<n;i++) for(int j=i+1;j<n;j++) {
            int pi=1<<i;
            int pj=1<<j;
            if(!(mask&pi) and !(mask&pj)){
                ans=max(ans,k*__gcd(a[i],a[j])+solve(mask|pi|pj,a,k+1));
            }
        }
        return dp[mask]=ans;
    }
    int maxScore(vector<int>& nums) {
        memset(dp,-1,sizeof(dp));
        return solve(0,nums,1);
    }
};
