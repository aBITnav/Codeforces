class Solution {
public:
    int dp[101][101];
    bool solve(string& s,int i,int op){
        if(op<0) return false;
        if(i>=s.size()) return op==0;
        if(dp[i][op]!=-1) return dp[i][op];
        bool ans;
        if(s[i]=='(') ans=solve(s,i+1,op+1);
        else if(s[i]==')') ans=solve(s,i+1,op-1);
        else ans=solve(s,i+1,op) or solve(s,i+1,op+1) or solve(s,i+1,op-1);
        return dp[i][op]=ans;
    }
    bool checkValidString(string s) {
        memset(dp,-1,sizeof(dp));
        return solve(s,0,0);
    }
};
