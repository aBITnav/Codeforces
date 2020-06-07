class Solution {
public:
    int dp[301][10010];
    int solve(vector<int>& coins,int i,int amount){
        if(amount<0) return 0;
        if(i==coins.size()){
            return amount==0;
        }
        if(dp[i][amount]!=-1) return dp[i][amount];
        int ans=solve(coins,i+1,amount);
        ans+=solve(coins,i,amount-coins[i]);
        return dp[i][amount]=ans;
    }
    int change(int amount, vector<int>& coins) {
        memset(dp,-1,sizeof(dp));
        return solve(coins,0,amount);
    }
};
