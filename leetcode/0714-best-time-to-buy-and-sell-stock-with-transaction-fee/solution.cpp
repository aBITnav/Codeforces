class Solution {
public:
    int dp[60001][2];
    int solve(int i,int c,vector<int>& p,int fee){
        if(i>=p.size()){
            return 0;
        }
        if(dp[i][c]!=-1) return dp[i][c];
        int ans=solve(i+1,c,p,fee);
        if(c) ans=max(ans,p[i]-fee+solve(i+1,0,p,fee));
        else  ans=max(ans,-p[i]+solve(i+1,1,p,fee));
        return dp[i][c]=ans;
    }
    int maxProfit(vector<int>& prices,int fee) {
        memset(dp,-1,sizeof(dp));
        return solve(0,0,prices,fee);
    }
};
