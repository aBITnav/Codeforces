class Solution {
public:
    int n;
    int dp[102][102][102];
    int solve(int i,int n1,int n2,vector<vector<int>>& cost){
        //int n2=2*n-i-n1-1;
        if(i==-1) return 0;
        if(dp[i][n1][n2]!=-1) return dp[i][n1][n2];
        if(n1==0 and n2==0) return 0;
        if(n1==0) return dp[i][n1][n2]=cost[i][1]+solve(i-1,n1,n2-1,cost);
        else if(n2==0) return dp[i][n1][n2]=cost[i][0]+solve(i-1,n1-1,n2,cost);
        else return dp[i][n1][n2]=min(cost[i][1]+solve(i-1,n1,n2-1,cost),cost[i][0]+solve(i-1,n1-1,n2,cost));	
    }
    int twoCitySchedCost(vector<vector<int>>& cost) {
        memset(dp,-1,sizeof(dp));
        n=cost.size();
        return solve(n-1,n/2,n/2,cost);
    }
};
