class Solution {
public:
    int dp[16400][14];
    int solve(vector<int>& a,vector<int>& b,int mask,int i){
        if(i==a.size()) return 0;
        if(dp[mask][i]!=-1) return dp[mask][i];
        int ans=1e9;
        for(int j=0;j<a.size();j++){
            if(!(mask&(1<<j))){
                ans=min(ans,(a[i]^b[j])+solve(a,b,mask|(1<<j),i+1));
            }
        }
        return dp[mask][i]=ans;
    }
    
    int minimumXORSum(vector<int>& nums1, vector<int>& nums2) {
        memset(dp,-1,sizeof(dp));
        return solve(nums1,nums2,0,0);
    }
};
