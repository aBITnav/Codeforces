class Solution {
public:
    int dp[500005][4];
    int solve(int i,int p,vector<int>& ob){
        if(i==ob.size()) return 0;
        if(dp[i][p]!=-1) return dp[i][p];
        int mn=1e9;
        for(int j=1;j<4;j++){
            if(ob[i]!=j) mn=min(mn,(j!=p)+(p==ob[i] and j==ob[i-1])+solve(i+1,j,ob));
        }
        return dp[i][p]=mn;
    }
    int minSideJumps(vector<int>& ob) {
        memset(dp,-1,sizeof(dp));
        return solve(1,2,ob);
    }
};
