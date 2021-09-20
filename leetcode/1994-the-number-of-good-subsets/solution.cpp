class Solution {
public:
    
    int M=1e9+7;
    int dp[30][2000];
    int p[10]={2,3,5,7,11,13,17,19,23,29};
    int mm(long long x,long long y){x%=M,y%=M;return (x*y)%M;}
    int solve(int i,int mask,vector<pair<int,int>>& nums){
        if(i==nums.size()) return mask!=0;
        if(dp[i][mask]!=-1) return dp[i][mask];
        int ans=solve(i+1,mask,nums);
        int nm=0;
        if(nums[i].first!=1 and nums[i].first%4 and nums[i].first%9 and nums[i].first%25){
            for(int j=0;j<10;j++) if(nums[i].first%p[j]==0)    nm|=(1<<j);
            if((nm&mask)==0)
                ans=(ans+mm(nums[i].second,solve(i+1,mask|nm,nums)))%M;
        }
        return dp[i][mask]=ans;
    }
    int numberOfGoodSubsets(vector<int>& a) {
        memset(dp,-1,sizeof(dp));
        map<int,int> m;
        for(int i:a) m[i]++;
        vector<pair<int,int>> nums(m.begin(),m.end());
        long long ans= solve(0,0,nums);
        int t=m[1];
        while(t--) ans=mm(ans,2);
        return ans;
    }
};
