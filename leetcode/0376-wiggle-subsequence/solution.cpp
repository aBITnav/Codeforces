class Solution {
public:
    int dp[1005][1005][2];
    int solve(int i,int p,bool c,vector<int>& v){
        if(i==v.size()) return 0;
        if(dp[i][p][c]!=-1) return dp[i][p][c];
        int ans=solve(i+1,p,c,v);
        if((c and v[i]>p) or (!c and v[i]<p)) 
            ans=max(ans,1+solve(i+1,v[i],!c,v));
        return dp[i][p][c]=ans;
    }
    int wiggleMaxLength(vector<int>& v) {
        memset(dp,-1,sizeof(dp));
        for(int& i:v) i++;
        return max(solve(0,0,1,v),solve(0,v[0]+1,0,v));
    }
};
