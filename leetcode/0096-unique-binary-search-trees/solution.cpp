class Solution {
public:
    int dp[25][25];
    int solve(int l,int r){
        if(l>r) return 1;
        if(dp[l][r]!=-1) return dp[l][r];
        int ans=0;
        for(int i=l;i<=r;i++){
            ans=ans+solve(l,i-1)*solve(i+1,r);
        }
        return dp[l][r]=ans;
    }
    int numTrees(int n) {
        memset(dp,-1,sizeof(dp));
        return solve(1,n);
    }
};
