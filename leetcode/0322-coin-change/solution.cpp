class Solution {
public:
    int dp[10010];
    int solve(vector<int>& coins,int amount){
        if(amount<0) return 1e9;
        if(amount==0) return 0;
        int ans=1e9;
        if(dp[amount]!=-1) return dp[amount];
        for(int i:coins) ans=min(ans,1+solve(coins,amount-i));
        return dp[amount]=ans;
    }
    int coinChange(vector<int>& coins, int amount) {
        memset(dp,-1,sizeof(dp));
        int ans=solve(coins,amount);
        if(ans>1e7) ans=-1;
        return ans;
    }
};
